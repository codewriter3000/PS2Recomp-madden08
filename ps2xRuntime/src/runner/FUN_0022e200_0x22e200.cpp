#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0022e200
// Address: 0x22e200 - 0x22e380
void FUN_0022e200_0x22e200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e200_0x22e200");
#endif

    switch (ctx->pc) {
        case 0x22e260u: goto label_22e260;
        case 0x22e294u: goto label_22e294;
        case 0x22e2a8u: goto label_22e2a8;
        case 0x22e2f8u: goto label_22e2f8;
        case 0x22e30cu: goto label_22e30c;
        case 0x22e31cu: goto label_22e31c;
        case 0x22e354u: goto label_22e354;
        case 0x22e360u: goto label_22e360;
        default: break;
    }

    ctx->pc = 0x22e200u;

    // 0x22e200: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22e200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22e204: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22e204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22e208: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22e208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22e20c: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x22e20cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22e210: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22e210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22e214: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x22e214u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22e218: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22e218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22e21c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22e21cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e220: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22e220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22e224: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x22e224u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e228: 0x12000045  beqz        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x22E228u;
    {
        const bool branch_taken_0x22e228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E228u;
        // 0x22e22c: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e228) {
            ctx->pc = 0x22E340u;
            goto label_22e340;
        }
    }
    ctx->pc = 0x22E230u;
    // 0x22e230: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22e230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22e234: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e238: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22e238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22e23c: 0x24a57c78  addiu       $a1, $a1, 0x7C78
    ctx->pc = 0x22e23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31864));
    // 0x22e240: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x22e240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x22e244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e248: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22e248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22e24c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22e24cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e250: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x22e250u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22e254: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22e254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E258u;
    SET_GPR_U32(ctx, 31, 0x22E260u);
    ctx->pc = 0x22E25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E258u;
    // 0x22e25c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E258u, 0x22E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E260u;
label_22e260:
    // 0x22e260: 0x8f83dbb8  lw          $v1, -0x2448($gp)
    ctx->pc = 0x22e260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958008)));
    // 0x22e264: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x22E264u;
    {
        const bool branch_taken_0x22e264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E264u;
        // 0x22e268: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e264) {
            ctx->pc = 0x22E2D8u;
            goto label_22e2d8;
        }
    }
    ctx->pc = 0x22E26Cu;
    // 0x22e26c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22E26Cu;
    {
        const bool branch_taken_0x22e26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E26Cu;
        // 0x22e270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e26c) {
            ctx->pc = 0x22E2B0u;
            goto label_22e2b0;
        }
    }
    ctx->pc = 0x22E274u;
    // 0x22e274: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x22e274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x22e278: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e27c: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x22e27cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e280: 0x24a578a0  addiu       $a1, $a1, 0x78A0
    ctx->pc = 0x22e280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30880));
    // 0x22e284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e288: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22e288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e28c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E28Cu;
    SET_GPR_U32(ctx, 31, 0x22E294u);
    ctx->pc = 0x22E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E28Cu;
    // 0x22e290: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E28Cu, 0x22E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E294u;
label_22e294:
    // 0x22e294: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22e294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e298: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x22E298u;
    {
        const bool branch_taken_0x22e298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E298u;
        // 0x22e29c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e298) {
            ctx->pc = 0x22E310u;
            goto label_22e310;
        }
    }
    ctx->pc = 0x22E2A0u;
    // 0x22e2a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22E2A0u;
    SET_GPR_U32(ctx, 31, 0x22E2A8u);
    ctx->pc = 0x22E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E2A0u;
    // 0x22e2a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22E2A0u, 0x22E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E2A8u;
label_22e2a8:
    // 0x22e2a8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x22E2A8u;
    {
        const bool branch_taken_0x22e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2A8u;
        // 0x22e2ac: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e2a8) {
            ctx->pc = 0x22E310u;
            goto label_22e310;
        }
    }
    ctx->pc = 0x22E2B0u;
label_22e2b0:
    // 0x22e2b0: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E2B0u;
    {
        const bool branch_taken_0x22e2b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x22E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2B0u;
        // 0x22e2b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e2b0) {
            ctx->pc = 0x22E2C4u;
            goto label_22e2c4;
        }
    }
    ctx->pc = 0x22E2B8u;
    // 0x22e2b8: 0x24020192  addiu       $v0, $zero, 0x192
    ctx->pc = 0x22e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 402));
    // 0x22e2bc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22E2BCu;
    {
        const bool branch_taken_0x22e2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2BCu;
        // 0x22e2c0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e2bc) {
            ctx->pc = 0x22E30Cu;
            goto label_22e30c;
        }
    }
    ctx->pc = 0x22E2C4u;
label_22e2c4:
    // 0x22e2c4: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22E2C4u;
    {
        const bool branch_taken_0x22e2c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x22E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2C4u;
        // 0x22e2c8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e2c4) {
            ctx->pc = 0x22E310u;
            goto label_22e310;
        }
    }
    ctx->pc = 0x22E2CCu;
    // 0x22e2cc: 0x24020193  addiu       $v0, $zero, 0x193
    ctx->pc = 0x22e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    // 0x22e2d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x22E2D0u;
    {
        const bool branch_taken_0x22e2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2D0u;
        // 0x22e2d4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e2d0) {
            ctx->pc = 0x22E30Cu;
            goto label_22e30c;
        }
    }
    ctx->pc = 0x22E2D8u;
label_22e2d8:
    // 0x22e2d8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x22e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x22e2dc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e2e0: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x22e2e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e2e4: 0x24a578a0  addiu       $a1, $a1, 0x78A0
    ctx->pc = 0x22e2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30880));
    // 0x22e2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e2ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22e2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e2f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E2F0u;
    SET_GPR_U32(ctx, 31, 0x22E2F8u);
    ctx->pc = 0x22E2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E2F0u;
    // 0x22e2f4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E2F0u, 0x22E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E2F8u;
label_22e2f8:
    // 0x22e2f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22e2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e2fc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E2FCu;
    {
        const bool branch_taken_0x22e2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2FCu;
        // 0x22e300: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e2fc) {
            ctx->pc = 0x22E310u;
            goto label_22e310;
        }
    }
    ctx->pc = 0x22E304u;
    // 0x22e304: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22E304u;
    SET_GPR_U32(ctx, 31, 0x22E30Cu);
    ctx->pc = 0x22E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E304u;
    // 0x22e308: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22E304u, 0x22E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E30Cu;
label_22e30c:
    // 0x22e30c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e310:
    // 0x22e310: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22e310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e314: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x22E314u;
    SET_GPR_U32(ctx, 31, 0x22E31Cu);
    ctx->pc = 0x22E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E314u;
    // 0x22e318: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x22E314u, 0x22E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E31Cu;
label_22e31c:
    // 0x22e31c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e320: 0x8f82db88  lw          $v0, -0x2478($gp)
    ctx->pc = 0x22e320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22e324: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E324u;
    {
        const bool branch_taken_0x22e324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E324u;
        // 0x22e328: 0x240303f1  addiu       $v1, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e324) {
            ctx->pc = 0x22E334u;
            goto label_22e334;
        }
    }
    ctx->pc = 0x22E32Cu;
    // 0x22e32c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22E32Cu;
    {
        const bool branch_taken_0x22e32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E32Cu;
        // 0x22e330: 0xaf84db8c  sw          $a0, -0x2474($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957964), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e32c) {
            ctx->pc = 0x22E358u;
            goto label_22e358;
        }
    }
    ctx->pc = 0x22E334u;
label_22e334:
    // 0x22e334: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x22e334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e338: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22E338u;
    {
        const bool branch_taken_0x22e338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E338u;
        // 0x22e33c: 0xaf83db8c  sw          $v1, -0x2474($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957964), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e338) {
            ctx->pc = 0x22E364u;
            goto label_22e364;
        }
    }
    ctx->pc = 0x22E340u;
label_22e340:
    // 0x22e340: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22e340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22e344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22e344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e348: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
    ctx->pc = 0x22e348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947536));
    // 0x22e34c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x22E34Cu;
    SET_GPR_U32(ctx, 31, 0x22E354u);
    ctx->pc = 0x22E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E34Cu;
    // 0x22e350: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x22E34Cu, 0x22E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E354u;
label_22e354:
    // 0x22e354: 0xaf91db8c  sw          $s1, -0x2474($gp)
    ctx->pc = 0x22e354u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957964), GPR_U32(ctx, 17));
label_22e358:
    // 0x22e358: 0xc08bc98  jal         func_22F260
    ctx->pc = 0x22E358u;
    SET_GPR_U32(ctx, 31, 0x22E360u);
    ctx->pc = 0x22F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F260u, 0x22E358u, 0x22E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E360u;
label_22e360:
    // 0x22e360: 0x8f82db8c  lw          $v0, -0x2474($gp)
    ctx->pc = 0x22e360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957964)));
label_22e364:
    // 0x22e364: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22e364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e368: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22e368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e36c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22e36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e370: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22e370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e374: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22e374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e378: 0x3e00008  jr          $ra
    ctx->pc = 0x22E378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E378u;
        // 0x22e37c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E380u;
}
