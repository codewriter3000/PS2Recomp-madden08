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

// Function: sub_00279BA8
// Address: 0x279ba8 - 0x279d58
void sub_00279BA8_0x279ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00279BA8_0x279ba8");
#endif

    switch (ctx->pc) {
        case 0x279bccu: goto label_279bcc;
        case 0x279c24u: goto label_279c24;
        case 0x279c4cu: goto label_279c4c;
        case 0x279c60u: goto label_279c60;
        case 0x279c68u: goto label_279c68;
        case 0x279c70u: goto label_279c70;
        case 0x279c78u: goto label_279c78;
        case 0x279c80u: goto label_279c80;
        case 0x279ca8u: goto label_279ca8;
        case 0x279ce8u: goto label_279ce8;
        case 0x279cfcu: goto label_279cfc;
        case 0x279d18u: goto label_279d18;
        case 0x279d3cu: goto label_279d3c;
        default: break;
    }

    ctx->pc = 0x279ba8u;

    // 0x279ba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x279ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x279bac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x279bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x279bb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x279bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x279bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x279bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279bb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x279bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x279bbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x279bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x279bc0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x279bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x279bc4: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x279BC4u;
    SET_GPR_U32(ctx, 31, 0x279BCCu);
    ctx->pc = 0x279BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279BC4u;
    // 0x279bc8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x279BC4u, 0x279BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279BCCu;
label_279bcc:
    // 0x279bcc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x279bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279bd0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x279bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x279bd4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x279BD4u;
    {
        const bool branch_taken_0x279bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279BD4u;
        // 0x279bd8: 0x3c033250  lui         $v1, 0x3250 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12880 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279bd4) {
            ctx->pc = 0x279C88u;
            goto label_279c88;
        }
    }
    ctx->pc = 0x279BDCu;
    // 0x279bdc: 0x3c063150  lui         $a2, 0x3150
    ctx->pc = 0x279bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12624 << 16));
    // 0x279be0: 0x3c02544f  lui         $v0, 0x544F
    ctx->pc = 0x279be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21583 << 16));
    // 0x279be4: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x279be4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x279be8: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x279be8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x279bec: 0x34636c73  ori         $v1, $v1, 0x6C73
    ctx->pc = 0x279becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27763);
    // 0x279bf0: 0x34c66c73  ori         $a2, $a2, 0x6C73
    ctx->pc = 0x279bf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27763);
    // 0x279bf4: 0x34426c73  ori         $v0, $v0, 0x6C73
    ctx->pc = 0x279bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27763);
    // 0x279bf8: 0x35084754  ori         $t0, $t0, 0x4754
    ctx->pc = 0x279bf8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18260);
    // 0x279bfc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279c00: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x279c00u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c04: 0x51400b  movn        $t0, $v0, $s1
    ctx->pc = 0x279c04u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x279c08: 0x71300b  movn        $a2, $v1, $s1
    ctx->pc = 0x279c08u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x279c0c: 0x24a50780  addiu       $a1, $a1, 0x780
    ctx->pc = 0x279c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1920));
    // 0x279c10: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x279c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x279c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c18: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x279c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279C1Cu;
    SET_GPR_U32(ctx, 31, 0x279C24u);
    ctx->pc = 0x279C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279C1Cu;
    // 0x279c20: 0x37a90004  ori         $t1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279C1Cu, 0x279C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C24u;
label_279c24:
    // 0x279c24: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x279C24u;
    {
        const bool branch_taken_0x279c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279C24u;
        // 0x279c28: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279c24) {
            ctx->pc = 0x279D24u;
            goto label_279d24;
        }
    }
    ctx->pc = 0x279C2Cu;
    // 0x279c2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x279c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279c30: 0x1050003b  beq         $v0, $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x279C30u;
    {
        const bool branch_taken_0x279c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x279C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279C30u;
        // 0x279c34: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279c30) {
            ctx->pc = 0x279D20u;
            goto label_279d20;
        }
    }
    ctx->pc = 0x279C38u;
    // 0x279c38: 0x284203e1  slti        $v0, $v0, 0x3E1
    ctx->pc = 0x279c38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)993) ? 1 : 0);
    // 0x279c3c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x279C3Cu;
    {
        const bool branch_taken_0x279c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279C3Cu;
        // 0x279c40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279c3c) {
            ctx->pc = 0x279D30u;
            goto label_279d30;
        }
    }
    ctx->pc = 0x279C44u;
    // 0x279c44: 0xc099a96  jal         func_266A58
    ctx->pc = 0x279C44u;
    SET_GPR_U32(ctx, 31, 0x279C4Cu);
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x279C44u, 0x279C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C4Cu;
label_279c4c:
    // 0x279c4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x279c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279c50: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x279C50u;
    {
        const bool branch_taken_0x279c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x279c50) {
            ctx->pc = 0x279C60u;
            goto label_279c60;
        }
    }
    ctx->pc = 0x279C58u;
    // 0x279c58: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x279C58u;
    SET_GPR_U32(ctx, 31, 0x279C60u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x279C58u, 0x279C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C60u;
label_279c60:
    // 0x279c60: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x279C60u;
    SET_GPR_U32(ctx, 31, 0x279C68u);
    ctx->pc = 0x279C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279C60u;
    // 0x279c64: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x279C60u, 0x279C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C68u;
label_279c68:
    // 0x279c68: 0xc099512  jal         func_265448
    ctx->pc = 0x279C68u;
    SET_GPR_U32(ctx, 31, 0x279C70u);
    ctx->pc = 0x279C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279C68u;
    // 0x279c6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x279C68u, 0x279C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C70u;
label_279c70:
    // 0x279c70: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x279C70u;
    SET_GPR_U32(ctx, 31, 0x279C78u);
    ctx->pc = 0x279C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279C70u;
    // 0x279c74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x279C70u, 0x279C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C78u;
label_279c78:
    // 0x279c78: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x279C78u;
    SET_GPR_U32(ctx, 31, 0x279C80u);
    ctx->pc = 0x279C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279C78u;
    // 0x279c7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x279C78u, 0x279C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C80u;
label_279c80:
    // 0x279c80: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x279C80u;
    {
        const bool branch_taken_0x279c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279c80) {
            ctx->pc = 0x279D34u;
            goto label_279d34;
        }
    }
    ctx->pc = 0x279C88u;
label_279c88:
    // 0x279c88: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x279c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x279c8c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x279c8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x279c90: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x279C90u;
    {
        const bool branch_taken_0x279c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279C90u;
        // 0x279c94: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279c90) {
            ctx->pc = 0x279D34u;
            goto label_279d34;
        }
    }
    ctx->pc = 0x279C98u;
    // 0x279c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c9c: 0x24a507c0  addiu       $a1, $a1, 0x7C0
    ctx->pc = 0x279c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1984));
    // 0x279ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279CA0u;
    SET_GPR_U32(ctx, 31, 0x279CA8u);
    ctx->pc = 0x279CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279CA0u;
    // 0x279ca4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279CA0u, 0x279CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279CA8u;
label_279ca8:
    // 0x279ca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x279ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279cac: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x279CACu;
    {
        const bool branch_taken_0x279cac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x279CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279CACu;
        // 0x279cb0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279cac) {
            ctx->pc = 0x279D30u;
            goto label_279d30;
        }
    }
    ctx->pc = 0x279CB4u;
    // 0x279cb4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x279cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x279cb8: 0x288203e1  slti        $v0, $a0, 0x3E1
    ctx->pc = 0x279cb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)993) ? 1 : 0);
    // 0x279cbc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x279CBCu;
    {
        const bool branch_taken_0x279cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279CBCu;
        // 0x279cc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279cbc) {
            ctx->pc = 0x279D18u;
            goto label_279d18;
        }
    }
    ctx->pc = 0x279CC4u;
    // 0x279cc4: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x279CC4u;
    {
        const bool branch_taken_0x279cc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x279CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279CC4u;
        // 0x279cc8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279cc4) {
            ctx->pc = 0x279D04u;
            goto label_279d04;
        }
    }
    ctx->pc = 0x279CCCu;
    // 0x279ccc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x279cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279cd0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279cd4: 0x24a507f8  addiu       $a1, $a1, 0x7F8
    ctx->pc = 0x279cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2040));
    // 0x279cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279cdc: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x279cdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x279ce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279CE0u;
    SET_GPR_U32(ctx, 31, 0x279CE8u);
    ctx->pc = 0x279CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279CE0u;
    // 0x279ce4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279CE0u, 0x279CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279CE8u;
label_279ce8:
    // 0x279ce8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x279ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x279cec: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x279cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x279cf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x279cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279cf4: 0xc0b1c14  jal         func_2C7050
    ctx->pc = 0x279CF4u;
    SET_GPR_U32(ctx, 31, 0x279CFCu);
    ctx->pc = 0x279CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279CF4u;
    // 0x279cf8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7050u, 0x279CF4u, 0x279CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279CFCu;
label_279cfc:
    // 0x279cfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x279CFCu;
    {
        const bool branch_taken_0x279cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279cfc) {
            ctx->pc = 0x279D18u;
            goto label_279d18;
        }
    }
    ctx->pc = 0x279D04u;
label_279d04:
    // 0x279d04: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x279D04u;
    {
        const bool branch_taken_0x279d04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x279d04) {
            ctx->pc = 0x279D18u;
            goto label_279d18;
        }
    }
    ctx->pc = 0x279D0Cu;
    // 0x279d0c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x279d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x279d10: 0xc0b1c14  jal         func_2C7050
    ctx->pc = 0x279D10u;
    SET_GPR_U32(ctx, 31, 0x279D18u);
    ctx->pc = 0x279D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279D10u;
    // 0x279d14: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7050u, 0x279D10u, 0x279D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279D18u;
label_279d18:
    // 0x279d18: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x279D18u;
    {
        const bool branch_taken_0x279d18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x279D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D18u;
        // 0x279d1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279d18) {
            ctx->pc = 0x279D30u;
            goto label_279d30;
        }
    }
    ctx->pc = 0x279D20u;
label_279d20:
    // 0x279d20: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x279d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_279d24:
    // 0x279d24: 0x284203e1  slti        $v0, $v0, 0x3E1
    ctx->pc = 0x279d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)993) ? 1 : 0);
    // 0x279d28: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x279D28u;
    {
        const bool branch_taken_0x279d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D28u;
        // 0x279d2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279d28) {
            ctx->pc = 0x279D34u;
            goto label_279d34;
        }
    }
    ctx->pc = 0x279D30u;
label_279d30:
    // 0x279d30: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x279d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_279d34:
    // 0x279d34: 0xc1c484a  jal         func_712128
    ctx->pc = 0x279D34u;
    SET_GPR_U32(ctx, 31, 0x279D3Cu);
    ctx->pc = 0x279D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279D34u;
    // 0x279d38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x279D34u, 0x279D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279D3Cu;
label_279d3c:
    // 0x279d3c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x279d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x279d40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x279d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279d44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x279d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279d48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x279d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x279D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D4Cu;
        // 0x279d50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279D54u;
    // 0x279d54: 0x0  nop
    ctx->pc = 0x279d54u;
    // NOP
}
