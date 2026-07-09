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

// Function: sub_006AF1E8
// Address: 0x6af1e8 - 0x6af3e0
void sub_006AF1E8_0x6af1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF1E8_0x6af1e8");
#endif

    switch (ctx->pc) {
        case 0x6af240u: goto label_6af240;
        case 0x6af254u: goto label_6af254;
        case 0x6af27cu: goto label_6af27c;
        case 0x6af29cu: goto label_6af29c;
        case 0x6af2b8u: goto label_6af2b8;
        case 0x6af2c4u: goto label_6af2c4;
        case 0x6af308u: goto label_6af308;
        case 0x6af344u: goto label_6af344;
        case 0x6af3a4u: goto label_6af3a4;
        default: break;
    }

    ctx->pc = 0x6af1e8u;

    // 0x6af1e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6af1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6af1ec: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6af1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6af1f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6af1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6af1f4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6af1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6af1f8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6af1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6af1fc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6af1fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6af200: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6af200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6af204: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x6af204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6af208: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6af208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6af20c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6af20cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af210: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6af210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6af214: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6af214u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af218: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6af218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6af21c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6af21cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af220: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6af220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6af224: 0x2415000e  addiu       $s5, $zero, 0xE
    ctx->pc = 0x6af224u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6af228: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x6af228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x6af22c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6af22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6af230: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6af230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6af234: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6af234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6af238: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x6AF238u;
    SET_GPR_U32(ctx, 31, 0x6AF240u);
    ctx->pc = 0x6AF23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF238u;
    // 0x6af23c: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x6AF238u, 0x6AF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF240u;
label_6af240:
    // 0x6af240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6af240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6af244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6af248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af24c: 0xc19f3fa  jal         func_67CFE8
    ctx->pc = 0x6AF24Cu;
    SET_GPR_U32(ctx, 31, 0x6AF254u);
    ctx->pc = 0x6AF250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF24Cu;
    // 0x6af250: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CFE8u, 0x6AF24Cu, 0x6AF254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF254u;
label_6af254:
    // 0x6af254: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6af254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af258: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af25c: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x6af25cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af260: 0x24a53b70  addiu       $a1, $a1, 0x3B70
    ctx->pc = 0x6af260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15216));
    // 0x6af264: 0x8c680060  lw          $t0, 0x60($v1)
    ctx->pc = 0x6af264u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x6af268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af26c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x6af26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6af270: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x6af270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6af274: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF274u;
    SET_GPR_U32(ctx, 31, 0x6AF27Cu);
    ctx->pc = 0x6AF278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF274u;
    // 0x6af278: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF274u, 0x6AF27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF27Cu;
label_6af27c:
    // 0x6af27c: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x6AF27Cu;
    {
        const bool branch_taken_0x6af27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF27Cu;
        // 0x6af280: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af27c) {
            ctx->pc = 0x6AF3B8u;
            goto label_6af3b8;
        }
    }
    ctx->pc = 0x6AF284u;
    // 0x6af284: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x6af284u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6af288: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6af288u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6af28c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6af28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af290: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6af290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af294: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6AF294u;
    SET_GPR_U32(ctx, 31, 0x6AF29Cu);
    ctx->pc = 0x6AF298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF294u;
    // 0x6af298: 0x24c68fd8  addiu       $a2, $a2, -0x7028 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6AF294u, 0x6AF29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF29Cu;
label_6af29c:
    // 0x6af29c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x6af29cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x6af2a0: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x6af2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6af2a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af2a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6af2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af2ac: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x6af2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6af2b0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x6AF2B0u;
    SET_GPR_U32(ctx, 31, 0x6AF2B8u);
    ctx->pc = 0x6AF2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF2B0u;
    // 0x6af2b4: 0x8c700018  lw          $s0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x6AF2B0u, 0x6AF2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF2B8u;
label_6af2b8:
    // 0x6af2b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af2bc: 0xc19e884  jal         func_67A210
    ctx->pc = 0x6AF2BCu;
    SET_GPR_U32(ctx, 31, 0x6AF2C4u);
    ctx->pc = 0x6AF2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF2BCu;
    // 0x6af2c0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x6AF2BCu, 0x6AF2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF2C4u;
label_6af2c4:
    // 0x6af2c4: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AF2C4u;
    {
        const bool branch_taken_0x6af2c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x6af2c4) {
            ctx->pc = 0x6AF2D4u;
            goto label_6af2d4;
        }
    }
    ctx->pc = 0x6AF2CCu;
    // 0x6af2cc: 0x2415000d  addiu       $s5, $zero, 0xD
    ctx->pc = 0x6af2ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6af2d0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6af2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6af2d4:
    // 0x6af2d4: 0x16400038  bnez        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x6AF2D4u;
    {
        const bool branch_taken_0x6af2d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF2D4u;
        // 0x6af2d8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af2d4) {
            ctx->pc = 0x6AF3B8u;
            goto label_6af3b8;
        }
    }
    ctx->pc = 0x6AF2DCu;
    // 0x6af2dc: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af2e0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af2e4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6af2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x6af2e8: 0x24a53bc0  addiu       $a1, $a1, 0x3BC0
    ctx->pc = 0x6af2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15296));
    // 0x6af2ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af2f0: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x6af2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6af2f4: 0x8c4800c0  lw          $t0, 0xC0($v0)
    ctx->pc = 0x6af2f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x6af2f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6af2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af2fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6af2fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF300u;
    SET_GPR_U32(ctx, 31, 0x6AF308u);
    ctx->pc = 0x6AF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF300u;
    // 0x6af304: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF300u, 0x6AF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF308u;
label_6af308:
    // 0x6af308: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x6af308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6af30c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AF30Cu;
    {
        const bool branch_taken_0x6af30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6af30c) {
            ctx->pc = 0x6AF31Cu;
            goto label_6af31c;
        }
    }
    ctx->pc = 0x6AF314u;
    // 0x6af314: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x6af314u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6af318: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6af318u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6af31c:
    // 0x6af31c: 0x16400026  bnez        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x6AF31Cu;
    {
        const bool branch_taken_0x6af31c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF31Cu;
        // 0x6af320: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af31c) {
            ctx->pc = 0x6AF3B8u;
            goto label_6af3b8;
        }
    }
    ctx->pc = 0x6AF324u;
    // 0x6af324: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6af324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6af328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af32c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6af32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af330: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6af330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af334: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6af334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6af338: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x6af338u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6af33c: 0xc1abad0  jal         func_6AEB40
    ctx->pc = 0x6AF33Cu;
    SET_GPR_U32(ctx, 31, 0x6AF344u);
    ctx->pc = 0x6AF340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF33Cu;
    // 0x6af340: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AEB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEB40u, 0x6AF33Cu, 0x6AF344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF344u;
label_6af344:
    // 0x6af344: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6AF344u;
    {
        const bool branch_taken_0x6af344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF344u;
        // 0x6af348: 0x3c03584d  lui         $v1, 0x584D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22605 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af344) {
            ctx->pc = 0x6AF3B0u;
            goto label_6af3b0;
        }
    }
    ctx->pc = 0x6AF34Cu;
    // 0x6af34c: 0x3c02584d  lui         $v0, 0x584D
    ctx->pc = 0x6af34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22605 << 16));
    // 0x6af350: 0x34424d54  ori         $v0, $v0, 0x4D54
    ctx->pc = 0x6af350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19796);
    // 0x6af354: 0x8fab0018  lw          $t3, 0x18($sp)
    ctx->pc = 0x6af354u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6af358: 0x3463504f  ori         $v1, $v1, 0x504F
    ctx->pc = 0x6af358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20559);
    // 0x6af35c: 0x8f84b850  lw          $a0, -0x47B0($gp)
    ctx->pc = 0x6af35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af360: 0x50180b  movn        $v1, $v0, $s0
    ctx->pc = 0x6af360u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x6af364: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x6af364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x6af368: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6af368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6af36c: 0x3c024e4d  lui         $v0, 0x4E4D
    ctx->pc = 0x6af36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20045 << 16));
    // 0x6af370: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x6af370u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6af374: 0x3c0a4e4d  lui         $t2, 0x4E4D
    ctx->pc = 0x6af374u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)20045 << 16));
    // 0x6af378: 0x8c8700c0  lw          $a3, 0xC0($a0)
    ctx->pc = 0x6af378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x6af37c: 0x3442504f  ori         $v0, $v0, 0x504F
    ctx->pc = 0x6af37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20559);
    // 0x6af380: 0x354a4d54  ori         $t2, $t2, 0x4D54
    ctx->pc = 0x6af380u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)19796);
    // 0x6af384: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af388: 0x50500a  movz        $t2, $v0, $s0
    ctx->pc = 0x6af388u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
    // 0x6af38c: 0x24a53c28  addiu       $a1, $a1, 0x3C28
    ctx->pc = 0x6af38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15400));
    // 0x6af390: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6af390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6af394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af398: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6af398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6af39c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF39Cu;
    SET_GPR_U32(ctx, 31, 0x6AF3A4u);
    ctx->pc = 0x6AF3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF39Cu;
    // 0x6af3a0: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF39Cu, 0x6AF3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF3A4u;
label_6af3a4:
    // 0x6af3a4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x6af3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6af3a8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AF3A8u;
    {
        const bool branch_taken_0x6af3a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF3A8u;
        // 0x6af3ac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af3a8) {
            ctx->pc = 0x6AF3B8u;
            goto label_6af3b8;
        }
    }
    ctx->pc = 0x6AF3B0u;
label_6af3b0:
    // 0x6af3b0: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x6af3b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6af3b4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x6af3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6af3b8:
    // 0x6af3b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6af3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6af3bc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6af3bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6af3c0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6af3c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6af3c4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6af3c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6af3c8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6af3c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6af3cc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6af3ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6af3d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6af3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6af3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF3D4u;
        // 0x6af3d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF3DCu;
    // 0x6af3dc: 0x0  nop
    ctx->pc = 0x6af3dcu;
    // NOP
}
