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

// Function: FUN_0021e150
// Address: 0x21e150 - 0x21e268
void FUN_0021e150_0x21e150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021e150_0x21e150");
#endif

    switch (ctx->pc) {
        case 0x21e174u: goto label_21e174;
        case 0x21e198u: goto label_21e198;
        case 0x21e1c0u: goto label_21e1c0;
        case 0x21e1d8u: goto label_21e1d8;
        case 0x21e1e8u: goto label_21e1e8;
        case 0x21e1fcu: goto label_21e1fc;
        case 0x21e238u: goto label_21e238;
        case 0x21e250u: goto label_21e250;
        default: break;
    }

    ctx->pc = 0x21e150u;

    // 0x21e150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21e150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21e154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21e154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e158: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x21e158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x21e15c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21e15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21e160: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x21e160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21e164: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x21e164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x21e168: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e16c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21E16Cu;
    SET_GPR_U32(ctx, 31, 0x21E174u);
    ctx->pc = 0x21E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E16Cu;
    // 0x21e170: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21E16Cu, 0x21E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E174u;
label_21e174:
    // 0x21e174: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x21e174u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x21e178: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21e178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21e17c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x21e17cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x21e180: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x21e180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x21e184: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x21e184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x21e188: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E188u;
    {
        const bool branch_taken_0x21e188 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E188u;
        // 0x21e18c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e188) {
            ctx->pc = 0x21E198u;
            goto label_21e198;
        }
    }
    ctx->pc = 0x21E190u;
    // 0x21e190: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x21E190u;
    SET_GPR_U32(ctx, 31, 0x21E198u);
    ctx->pc = 0x21E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E190u;
    // 0x21e194: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x21E190u, 0x21E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E198u;
label_21e198:
    // 0x21e198: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21e198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21e19c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x21e19cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e1a0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x21e1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x21e1a4: 0x24a50878  addiu       $a1, $a1, 0x878
    ctx->pc = 0x21e1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2168));
    // 0x21e1a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21e1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21e1ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1b0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21e1b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21e1b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21e1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E1B8u;
    SET_GPR_U32(ctx, 31, 0x21E1C0u);
    ctx->pc = 0x21E1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E1B8u;
    // 0x21e1bc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E1B8u, 0x21E1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1C0u;
label_21e1c0:
    // 0x21e1c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e1c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1c4: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21E1C4u;
    {
        const bool branch_taken_0x21e1c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1C4u;
        // 0x21e1c8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1c4) {
            ctx->pc = 0x21E20Cu;
            goto label_21e20c;
        }
    }
    ctx->pc = 0x21E1CCu;
    // 0x21e1cc: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x21e1ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x21e1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1d4: 0x0  nop
    ctx->pc = 0x21e1d4u;
    // NOP
label_21e1d8:
    // 0x21e1d8: 0x262508b8  addiu       $a1, $s1, 0x8B8
    ctx->pc = 0x21e1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2232));
    // 0x21e1dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21e1dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E1E0u;
    SET_GPR_U32(ctx, 31, 0x21E1E8u);
    ctx->pc = 0x21E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E1E0u;
    // 0x21e1e4: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E1E0u, 0x21E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1E8u;
label_21e1e8:
    // 0x21e1e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1ec: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21E1ECu;
    {
        const bool branch_taken_0x21e1ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1ECu;
        // 0x21e1f0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1ec) {
            ctx->pc = 0x21E20Cu;
            goto label_21e20c;
        }
    }
    ctx->pc = 0x21E1F4u;
    // 0x21e1f4: 0xc0877b6  jal         func_21DED8
    ctx->pc = 0x21E1F4u;
    SET_GPR_U32(ctx, 31, 0x21E1FCu);
    ctx->pc = 0x21E1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E1F4u;
    // 0x21e1f8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DED8u, 0x21E1F4u, 0x21E1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1FCu;
label_21e1fc:
    // 0x21e1fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e200: 0x5200fff5  beql        $s0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x21E200u;
    {
        const bool branch_taken_0x21e200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e200) {
            ctx->pc = 0x21E204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E200u;
            // 0x21e204: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E1D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e1d8;
        }
    }
    ctx->pc = 0x21E208u;
    // 0x21e208: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21e208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21e20c:
    // 0x21e20c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E20Cu;
    {
        const bool branch_taken_0x21e20c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E20Cu;
        // 0x21e210: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e20c) {
            ctx->pc = 0x21E224u;
            goto label_21e224;
        }
    }
    ctx->pc = 0x21E214u;
    // 0x21e214: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E214u;
    {
        const bool branch_taken_0x21e214 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E214u;
        // 0x21e218: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e214) {
            ctx->pc = 0x21E224u;
            goto label_21e224;
        }
    }
    ctx->pc = 0x21E21Cu;
    // 0x21e21c: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E21Cu;
    {
        const bool branch_taken_0x21e21c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E21Cu;
        // 0x21e220: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e21c) {
            ctx->pc = 0x21E240u;
            goto label_21e240;
        }
    }
    ctx->pc = 0x21E224u;
label_21e224:
    // 0x21e224: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21e224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e228: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21E228u;
    {
        const bool branch_taken_0x21e228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E228u;
        // 0x21e22c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e228) {
            ctx->pc = 0x21E250u;
            goto label_21e250;
        }
    }
    ctx->pc = 0x21E230u;
    // 0x21e230: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E230u;
    SET_GPR_U32(ctx, 31, 0x21E238u);
    ctx->pc = 0x21E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E230u;
    // 0x21e234: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E230u, 0x21E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E238u;
label_21e238:
    // 0x21e238: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E238u;
    {
        const bool branch_taken_0x21e238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E238u;
        // 0x21e23c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e238) {
            ctx->pc = 0x21E250u;
            goto label_21e250;
        }
    }
    ctx->pc = 0x21E240u;
label_21e240:
    // 0x21e240: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E240u;
    {
        const bool branch_taken_0x21e240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E240u;
        // 0x21e244: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e240) {
            ctx->pc = 0x21E254u;
            goto label_21e254;
        }
    }
    ctx->pc = 0x21E248u;
    // 0x21e248: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E248u;
    SET_GPR_U32(ctx, 31, 0x21E250u);
    ctx->pc = 0x21E24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E248u;
    // 0x21e24c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E248u, 0x21E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E250u;
label_21e250:
    // 0x21e250: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21e250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21e254:
    // 0x21e254: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x21e254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21e258: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x21e258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21e25c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21e25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21e260: 0x3e00008  jr          $ra
    ctx->pc = 0x21E260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E260u;
        // 0x21e264: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E268u;
}
