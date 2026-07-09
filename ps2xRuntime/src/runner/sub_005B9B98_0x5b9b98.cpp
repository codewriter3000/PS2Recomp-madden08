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

// Function: sub_005B9B98
// Address: 0x5b9b98 - 0x5b9fc0
void sub_005B9B98_0x5b9b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B9B98_0x5b9b98");
#endif

    switch (ctx->pc) {
        case 0x5b9bc0u: goto label_5b9bc0;
        case 0x5b9bc8u: goto label_5b9bc8;
        case 0x5b9bdcu: goto label_5b9bdc;
        case 0x5b9be4u: goto label_5b9be4;
        case 0x5b9becu: goto label_5b9bec;
        case 0x5b9bf4u: goto label_5b9bf4;
        case 0x5b9bfcu: goto label_5b9bfc;
        case 0x5b9c14u: goto label_5b9c14;
        case 0x5b9c24u: goto label_5b9c24;
        case 0x5b9c2cu: goto label_5b9c2c;
        case 0x5b9c3cu: goto label_5b9c3c;
        case 0x5b9c44u: goto label_5b9c44;
        case 0x5b9c54u: goto label_5b9c54;
        case 0x5b9c68u: goto label_5b9c68;
        case 0x5b9c70u: goto label_5b9c70;
        case 0x5b9c80u: goto label_5b9c80;
        case 0x5b9ca4u: goto label_5b9ca4;
        case 0x5b9cacu: goto label_5b9cac;
        case 0x5b9cb4u: goto label_5b9cb4;
        case 0x5b9cccu: goto label_5b9ccc;
        case 0x5b9d14u: goto label_5b9d14;
        case 0x5b9d30u: goto label_5b9d30;
        case 0x5b9d5cu: goto label_5b9d5c;
        case 0x5b9d64u: goto label_5b9d64;
        case 0x5b9d7cu: goto label_5b9d7c;
        case 0x5b9d84u: goto label_5b9d84;
        case 0x5b9d9cu: goto label_5b9d9c;
        case 0x5b9da8u: goto label_5b9da8;
        case 0x5b9dc4u: goto label_5b9dc4;
        case 0x5b9dd4u: goto label_5b9dd4;
        case 0x5b9e24u: goto label_5b9e24;
        case 0x5b9e40u: goto label_5b9e40;
        case 0x5b9ea0u: goto label_5b9ea0;
        case 0x5b9eb0u: goto label_5b9eb0;
        case 0x5b9eb8u: goto label_5b9eb8;
        case 0x5b9ed4u: goto label_5b9ed4;
        case 0x5b9eecu: goto label_5b9eec;
        case 0x5b9efcu: goto label_5b9efc;
        case 0x5b9f2cu: goto label_5b9f2c;
        case 0x5b9f3cu: goto label_5b9f3c;
        case 0x5b9f50u: goto label_5b9f50;
        case 0x5b9f74u: goto label_5b9f74;
        case 0x5b9f84u: goto label_5b9f84;
        case 0x5b9f8cu: goto label_5b9f8c;
        case 0x5b9fa0u: goto label_5b9fa0;
        case 0x5b9fa8u: goto label_5b9fa8;
        case 0x5b9fb0u: goto label_5b9fb0;
        default: break;
    }

    ctx->pc = 0x5b9b98u;

label_5b9b98:
    // 0x5b9b98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b9b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b9b9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b9b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b9ba0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b9ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9ba4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b9ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b9ba8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5b9ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5b9bac: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5b9bacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5b9bb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b9bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b9bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9bb8: 0xc11e650  jal         func_479940
    ctx->pc = 0x5B9BB8u;
    SET_GPR_U32(ctx, 31, 0x5B9BC0u);
    ctx->pc = 0x5B9BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9BB8u;
    // 0x5b9bbc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479940u, 0x5B9BB8u, 0x5B9BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9BC0u;
label_5b9bc0:
    // 0x5b9bc0: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5B9BC0u;
    SET_GPR_U32(ctx, 31, 0x5B9BC8u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5B9BC0u, 0x5B9BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9BC8u;
label_5b9bc8:
    // 0x5b9bc8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9BC8u;
    {
        const bool branch_taken_0x5b9bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9BC8u;
        // 0x5b9bcc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9bc8) {
            ctx->pc = 0x5B9BDCu;
            goto label_5b9bdc;
        }
    }
    ctx->pc = 0x5B9BD0u;
    // 0x5b9bd0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5b9bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b9bd4: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5B9BD4u;
    SET_GPR_U32(ctx, 31, 0x5B9BDCu);
    ctx->pc = 0x5B9BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9BD4u;
    // 0x5b9bd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5B9BD4u, 0x5B9BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9BDCu;
label_5b9bdc:
    // 0x5b9bdc: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x5B9BDCu;
    SET_GPR_U32(ctx, 31, 0x5B9BE4u);
    ctx->pc = 0x5B9BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9BDCu;
    // 0x5b9be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x5B9BDCu, 0x5B9BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9BE4u;
label_5b9be4:
    // 0x5b9be4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5B9BE4u;
    SET_GPR_U32(ctx, 31, 0x5B9BECu);
    ctx->pc = 0x5B9BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9BE4u;
    // 0x5b9be8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5B9BE4u, 0x5B9BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9BECu;
label_5b9bec:
    // 0x5b9bec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B9BECu;
    SET_GPR_U32(ctx, 31, 0x5B9BF4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B9BECu, 0x5B9BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9BF4u;
label_5b9bf4:
    // 0x5b9bf4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5B9BF4u;
    SET_GPR_U32(ctx, 31, 0x5B9BFCu);
    ctx->pc = 0x5B9BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9BF4u;
    // 0x5b9bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5B9BF4u, 0x5B9BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9BFCu;
label_5b9bfc:
    // 0x5b9bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b9bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9c00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b9c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b9c04: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9C04u;
    {
        const bool branch_taken_0x5b9c04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b9c04) {
            ctx->pc = 0x5B9C1Cu;
            goto label_5b9c1c;
        }
    }
    ctx->pc = 0x5B9C0Cu;
    // 0x5b9c0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B9C0Cu;
    SET_GPR_U32(ctx, 31, 0x5B9C14u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B9C0Cu, 0x5B9C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C14u;
label_5b9c14:
    // 0x5b9c14: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9C14u;
    {
        const bool branch_taken_0x5b9c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9c14) {
            ctx->pc = 0x5B9C3Cu;
            goto label_5b9c3c;
        }
    }
    ctx->pc = 0x5B9C1Cu;
label_5b9c1c:
    // 0x5b9c1c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B9C1Cu;
    SET_GPR_U32(ctx, 31, 0x5B9C24u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B9C1Cu, 0x5B9C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C24u;
label_5b9c24:
    // 0x5b9c24: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5B9C24u;
    SET_GPR_U32(ctx, 31, 0x5B9C2Cu);
    ctx->pc = 0x5B9C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9C24u;
    // 0x5b9c28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5B9C24u, 0x5B9C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C2Cu;
label_5b9c2c:
    // 0x5b9c2c: 0x50500007  beql        $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B9C2Cu;
    {
        const bool branch_taken_0x5b9c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5b9c2c) {
            ctx->pc = 0x5B9C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9C2Cu;
            // 0x5b9c30: 0x112600  sll         $a0, $s1, 24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9C4Cu;
            goto label_5b9c4c;
        }
    }
    ctx->pc = 0x5B9C34u;
    // 0x5b9c34: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B9C34u;
    SET_GPR_U32(ctx, 31, 0x5B9C3Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B9C34u, 0x5B9C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C3Cu;
label_5b9c3c:
    // 0x5b9c3c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5B9C3Cu;
    SET_GPR_U32(ctx, 31, 0x5B9C44u);
    ctx->pc = 0x5B9C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9C3Cu;
    // 0x5b9c40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5B9C3Cu, 0x5B9C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C44u;
label_5b9c44:
    // 0x5b9c44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b9c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9c48: 0x112600  sll         $a0, $s1, 24
    ctx->pc = 0x5b9c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
label_5b9c4c:
    // 0x5b9c4c: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x5B9C4Cu;
    SET_GPR_U32(ctx, 31, 0x5B9C54u);
    ctx->pc = 0x5B9C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9C4Cu;
    // 0x5b9c50: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x5B9C4Cu, 0x5B9C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C54u;
label_5b9c54:
    // 0x5b9c54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9C54u;
    {
        const bool branch_taken_0x5b9c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9C54u;
        // 0x5b9c58: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9c54) {
            ctx->pc = 0x5B9C68u;
            goto label_5b9c68;
        }
    }
    ctx->pc = 0x5B9C5Cu;
    // 0x5b9c5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5b9c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9c60: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x5B9C60u;
    SET_GPR_U32(ctx, 31, 0x5B9C68u);
    ctx->pc = 0x5B9C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9C60u;
    // 0x5b9c64: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x5B9C60u, 0x5B9C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C68u;
label_5b9c68:
    // 0x5b9c68: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5B9C68u;
    SET_GPR_U32(ctx, 31, 0x5B9C70u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5B9C68u, 0x5B9C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C70u;
label_5b9c70:
    // 0x5b9c70: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9C70u;
    {
        const bool branch_taken_0x5b9c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9C70u;
        // 0x5b9c74: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9c70) {
            ctx->pc = 0x5B9C84u;
            goto label_5b9c84;
        }
    }
    ctx->pc = 0x5B9C78u;
    // 0x5b9c78: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5B9C78u;
    SET_GPR_U32(ctx, 31, 0x5B9C80u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5B9C78u, 0x5B9C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9C80u;
label_5b9c80:
    // 0x5b9c80: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5b9c84:
    // 0x5b9c84: 0x9043e3ad  lbu         $v1, -0x1C53($v0)
    ctx->pc = 0x5b9c84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294960045)));
    // 0x5b9c88: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B9C88u;
    {
        const bool branch_taken_0x5b9c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9C88u;
        // 0x5b9c8c: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9c88) {
            ctx->pc = 0x5B9CA4u;
            goto label_5b9ca4;
        }
    }
    ctx->pc = 0x5B9C90u;
    // 0x5b9c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b9c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9c94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b9c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9c98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5b9c98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9c9c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5B9C9Cu;
    SET_GPR_U32(ctx, 31, 0x5B9CA4u);
    ctx->pc = 0x5B9CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9C9Cu;
    // 0x5b9ca0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5B9C9Cu, 0x5B9CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9CA4u;
label_5b9ca4:
    // 0x5b9ca4: 0xc15873e  jal         func_561CF8
    ctx->pc = 0x5B9CA4u;
    SET_GPR_U32(ctx, 31, 0x5B9CACu);
    ctx->pc = 0x561CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561CF8u, 0x5B9CA4u, 0x5B9CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9CACu;
label_5b9cac:
    // 0x5b9cac: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5B9CACu;
    SET_GPR_U32(ctx, 31, 0x5B9CB4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5B9CACu, 0x5B9CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9CB4u;
label_5b9cb4:
    // 0x5b9cb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b9cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9cb8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5b9cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5b9cbc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5b9cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9cc0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5b9cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9cc4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5B9CC4u;
    SET_GPR_U32(ctx, 31, 0x5B9CCCu);
    ctx->pc = 0x5B9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9CC4u;
    // 0x5b9cc8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5B9CC4u, 0x5B9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9CCCu;
label_5b9ccc:
    // 0x5b9ccc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x5b9cccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x5b9cd0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b9cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b9cd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b9cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b9cd8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b9cd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9CE0u;
        // 0x5b9ce4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9CE8u;
    // 0x5b9ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b9ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b9cec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b9cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b9cf0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b9cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b9cf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b9cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5b9cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5b9cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5b9cfc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5b9cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b9d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9d04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9D04u;
    {
        const bool branch_taken_0x5b9d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D04u;
        // 0x5b9d08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d04) {
            ctx->pc = 0x5B9D1Cu;
            goto label_5b9d1c;
        }
    }
    ctx->pc = 0x5B9D0Cu;
    // 0x5b9d0c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B9D0Cu;
    SET_GPR_U32(ctx, 31, 0x5B9D14u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B9D0Cu, 0x5B9D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D14u;
label_5b9d14:
    // 0x5b9d14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9D14u;
    {
        const bool branch_taken_0x5b9d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D14u;
        // 0x5b9d18: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d14) {
            ctx->pc = 0x5B9D24u;
            goto label_5b9d24;
        }
    }
    ctx->pc = 0x5B9D1Cu;
label_5b9d1c:
    // 0x5b9d1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b9d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b9d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b9d24:
    // 0x5b9d24: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5b9d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5b9d28: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5B9D28u;
    SET_GPR_U32(ctx, 31, 0x5B9D30u);
    ctx->pc = 0x5B9D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D28u;
    // 0x5b9d2c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5B9D28u, 0x5B9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D30u;
label_5b9d30:
    // 0x5b9d30: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5b9d30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5b9d34: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5b9d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5b9d38: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5b9d38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5b9d3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9D3Cu;
    {
        const bool branch_taken_0x5b9d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D3Cu;
        // 0x5b9d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d3c) {
            ctx->pc = 0x5B9D4Cu;
            goto label_5b9d4c;
        }
    }
    ctx->pc = 0x5B9D44u;
    // 0x5b9d44: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5b9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5b9d48: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5b9d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5b9d4c:
    // 0x5b9d4c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5b9d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5b9d50: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5b9d50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5b9d54: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9D54u;
    SET_GPR_U32(ctx, 31, 0x5B9D5Cu);
    ctx->pc = 0x5B9D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D54u;
    // 0x5b9d58: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9D54u, 0x5B9D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D5Cu;
label_5b9d5c:
    // 0x5b9d5c: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5B9D5Cu;
    SET_GPR_U32(ctx, 31, 0x5B9D64u);
    ctx->pc = 0x5B9D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D5Cu;
    // 0x5b9d60: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5B9D5Cu, 0x5B9D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D64u;
label_5b9d64:
    // 0x5b9d64: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5b9d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5b9d68: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5b9d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b9d6c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5b9d6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5b9d70: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x5b9d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x5b9d74: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5B9D74u;
    SET_GPR_U32(ctx, 31, 0x5B9D7Cu);
    ctx->pc = 0x5B9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D74u;
    // 0x5b9d78: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5B9D74u, 0x5B9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D7Cu;
label_5b9d7c:
    // 0x5b9d7c: 0xc11d384  jal         func_474E10
    ctx->pc = 0x5B9D7Cu;
    SET_GPR_U32(ctx, 31, 0x5B9D84u);
    ctx->pc = 0x5B9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9D7Cu;
    // 0x5b9d80: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E10u, 0x5B9D7Cu, 0x5B9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D84u;
label_5b9d84:
    // 0x5b9d84: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5b9d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5b9d88: 0x9063e134  lbu         $v1, -0x1ECC($v1)
    ctx->pc = 0x5b9d88u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90E134u));
    // 0x5b9d8c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9D8Cu;
    {
        const bool branch_taken_0x5b9d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9D8Cu;
        // 0x5b9d90: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9d8c) {
            ctx->pc = 0x5B9DA0u;
            goto label_5b9da0;
        }
    }
    ctx->pc = 0x5B9D94u;
    // 0x5b9d94: 0xc1055e6  jal         func_415798
    ctx->pc = 0x5B9D94u;
    SET_GPR_U32(ctx, 31, 0x5B9D9Cu);
    ctx->pc = 0x415798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415798u, 0x5B9D94u, 0x5B9D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9D9Cu;
label_5b9d9c:
    // 0x5b9d9c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5b9d9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5b9da0:
    // 0x5b9da0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5B9DA0u;
    SET_GPR_U32(ctx, 31, 0x5B9DA8u);
    ctx->pc = 0x5B9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9DA0u;
    // 0x5b9da4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5B9DA0u, 0x5B9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9DA8u;
label_5b9da8:
    // 0x5b9da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b9da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b9dac: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5b9dacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5b9db0: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x5b9db0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5b9db4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9DB4u;
    {
        const bool branch_taken_0x5b9db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9DB4u;
        // 0x5b9db8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9db4) {
            ctx->pc = 0x5B9DDCu;
            goto label_5b9ddc;
        }
    }
    ctx->pc = 0x5B9DBCu;
    // 0x5b9dbc: 0xc11ec4c  jal         func_47B130
    ctx->pc = 0x5B9DBCu;
    SET_GPR_U32(ctx, 31, 0x5B9DC4u);
    ctx->pc = 0x5B9DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9DBCu;
    // 0x5b9dc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B130u, 0x5B9DBCu, 0x5B9DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9DC4u;
label_5b9dc4:
    // 0x5b9dc4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9DC4u;
    {
        const bool branch_taken_0x5b9dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9dc4) {
            ctx->pc = 0x5B9DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9DC4u;
            // 0x5b9dc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9DD8u;
            goto label_5b9dd8;
        }
    }
    ctx->pc = 0x5B9DCCu;
    // 0x5b9dcc: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x5B9DCCu;
    SET_GPR_U32(ctx, 31, 0x5B9DD4u);
    ctx->pc = 0x5B9DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9DCCu;
    // 0x5b9dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x5B9DCCu, 0x5B9DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9DD4u;
label_5b9dd4:
    // 0x5b9dd4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5b9dd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5b9dd8:
    // 0x5b9dd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b9dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b9ddc:
    // 0x5b9ddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5b9ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9de0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b9de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b9de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9de8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9DE8u;
        // 0x5b9dec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9DF0u;
    // 0x5b9df0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b9df4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5b9df8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b9dfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b9dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b9e00: 0x2450e390  addiu       $s0, $v0, -0x1C70
    ctx->pc = 0x5b9e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
    // 0x5b9e04: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b9e08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b9e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9e10: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x5b9e10u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x92E3ACu));
    // 0x5b9e14: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9E14u;
    {
        const bool branch_taken_0x5b9e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E14u;
        // 0x5b9e18: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e14) {
            ctx->pc = 0x5B9E2Cu;
            goto label_5b9e2c;
        }
    }
    ctx->pc = 0x5B9E1Cu;
    // 0x5b9e1c: 0xc17099a  jal         func_5C2668
    ctx->pc = 0x5B9E1Cu;
    SET_GPR_U32(ctx, 31, 0x5B9E24u);
    ctx->pc = 0x5C2668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2668u, 0x5B9E1Cu, 0x5B9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9E24u;
label_5b9e24:
    // 0x5b9e24: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5B9E24u;
    {
        const bool branch_taken_0x5b9e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e24) {
            ctx->pc = 0x5B9EE4u;
            goto label_5b9ee4;
        }
    }
    ctx->pc = 0x5B9E2Cu;
label_5b9e2c:
    // 0x5b9e2c: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x5b9e2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5b9e30: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9E30u;
    {
        const bool branch_taken_0x5b9e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e30) {
            ctx->pc = 0x5B9E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9E30u;
            // 0x5b9e34: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9E48u;
            goto label_5b9e48;
        }
    }
    ctx->pc = 0x5B9E38u;
    // 0x5b9e38: 0xc16e6e6  jal         func_5B9B98
    ctx->pc = 0x5B9E38u;
    SET_GPR_U32(ctx, 31, 0x5B9E40u);
    ctx->pc = 0x5B9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9E38u;
    // 0x5b9e3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9B98u;
    goto label_5b9b98;
    ctx->pc = 0x5B9E40u;
label_5b9e40:
    // 0x5b9e40: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5B9E40u;
    {
        const bool branch_taken_0x5b9e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E40u;
        // 0x5b9e44: 0xa212001c  sb          $s2, 0x1C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e40) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9E48u;
label_5b9e48:
    // 0x5b9e48: 0x10720013  beq         $v1, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x5B9E48u;
    {
        const bool branch_taken_0x5b9e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5B9E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E48u;
        // 0x5b9e4c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e48) {
            ctx->pc = 0x5B9E98u;
            goto label_5b9e98;
        }
    }
    ctx->pc = 0x5B9E50u;
    // 0x5b9e50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9E50u;
    {
        const bool branch_taken_0x5b9e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E50u;
        // 0x5b9e54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e50) {
            ctx->pc = 0x5B9E68u;
            goto label_5b9e68;
        }
    }
    ctx->pc = 0x5B9E58u;
    // 0x5b9e58: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B9E58u;
    {
        const bool branch_taken_0x5b9e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E58u;
        // 0x5b9e5c: 0x8f828360  lw          $v0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e58) {
            ctx->pc = 0x5B9E78u;
            goto label_5b9e78;
        }
    }
    ctx->pc = 0x5B9E60u;
    // 0x5b9e60: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5B9E60u;
    {
        const bool branch_taken_0x5b9e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E60u;
        // 0x5b9e64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e60) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9E68u;
label_5b9e68:
    // 0x5b9e68: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5B9E68u;
    {
        const bool branch_taken_0x5b9e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b9e68) {
            ctx->pc = 0x5B9ECCu;
            goto label_5b9ecc;
        }
    }
    ctx->pc = 0x5B9E70u;
    // 0x5b9e70: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5B9E70u;
    {
        const bool branch_taken_0x5b9e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E70u;
        // 0x5b9e74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e70) {
            ctx->pc = 0x5B9EDCu;
            goto label_5b9edc;
        }
    }
    ctx->pc = 0x5B9E78u;
label_5b9e78:
    // 0x5b9e78: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x5B9E78u;
    {
        const bool branch_taken_0x5b9e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e78) {
            ctx->pc = 0x5B9E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9E78u;
            // 0x5b9e7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9E80u;
    // 0x5b9e80: 0x8c421c48  lw          $v0, 0x1C48($v0)
    ctx->pc = 0x5b9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7240)));
    // 0x5b9e84: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5b9e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5b9e88: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x5B9E88u;
    {
        const bool branch_taken_0x5b9e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e88) {
            ctx->pc = 0x5B9E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9E88u;
            // 0x5b9e8c: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9E90u;
    // 0x5b9e90: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5B9E90u;
    {
        const bool branch_taken_0x5b9e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E90u;
        // 0x5b9e94: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e90) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9E98u;
label_5b9e98:
    // 0x5b9e98: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5B9E98u;
    SET_GPR_U32(ctx, 31, 0x5B9EA0u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5B9E98u, 0x5B9EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EA0u;
label_5b9ea0:
    // 0x5b9ea0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9EA0u;
    {
        const bool branch_taken_0x5b9ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9ea0) {
            ctx->pc = 0x5B9EB0u;
            goto label_5b9eb0;
        }
    }
    ctx->pc = 0x5B9EA8u;
    // 0x5b9ea8: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5B9EA8u;
    SET_GPR_U32(ctx, 31, 0x5B9EB0u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5B9EA8u, 0x5B9EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EB0u;
label_5b9eb0:
    // 0x5b9eb0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9EB0u;
    SET_GPR_U32(ctx, 31, 0x5B9EB8u);
    ctx->pc = 0x5B9EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9EB0u;
    // 0x5b9eb4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9EB0u, 0x5B9EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EB8u;
label_5b9eb8:
    // 0x5b9eb8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B9EB8u;
    {
        const bool branch_taken_0x5b9eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EB8u;
        // 0x5b9ebc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9eb8) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9EC0u;
    // 0x5b9ec0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b9ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9ec4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5B9EC4u;
    {
        const bool branch_taken_0x5b9ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EC4u;
        // 0x5b9ec8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9ec4) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9ECCu;
label_5b9ecc:
    // 0x5b9ecc: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9ECCu;
    SET_GPR_U32(ctx, 31, 0x5B9ED4u);
    ctx->pc = 0x5B9ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9ECCu;
    // 0x5b9ed0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9ECCu, 0x5B9ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9ED4u;
label_5b9ed4:
    // 0x5b9ed4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9ED4u;
    {
        const bool branch_taken_0x5b9ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9ED4u;
        // 0x5b9ed8: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9ed4) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9EDCu;
label_5b9edc:
    // 0x5b9edc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B9EDCu;
    {
        const bool branch_taken_0x5b9edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EDCu;
        // 0x5b9ee0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9edc) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9EE4u;
label_5b9ee4:
    // 0x5b9ee4: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5B9EE4u;
    SET_GPR_U32(ctx, 31, 0x5B9EECu);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5B9EE4u, 0x5B9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EECu;
label_5b9eec:
    // 0x5b9eec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9EECu;
    {
        const bool branch_taken_0x5b9eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EECu;
        // 0x5b9ef0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9eec) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9EF4u;
    // 0x5b9ef4: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5B9EF4u;
    SET_GPR_U32(ctx, 31, 0x5B9EFCu);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5B9EF4u, 0x5B9EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EFCu;
label_5b9efc:
    // 0x5b9efc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5b9efcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5b9f00:
    // 0x5b9f00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b9f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b9f04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b9f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b9f08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b9f08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9f10: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F10u;
        // 0x5b9f14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9F18u;
    // 0x5b9f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b9f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b9f1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b9f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b9f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9f24: 0xc157d56  jal         func_55F558
    ctx->pc = 0x5B9F24u;
    SET_GPR_U32(ctx, 31, 0x5B9F2Cu);
    ctx->pc = 0x5B9F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F24u;
    // 0x5b9f28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x5B9F24u, 0x5B9F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F2Cu;
label_5b9f2c:
    // 0x5b9f2c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9F2Cu;
    {
        const bool branch_taken_0x5b9f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F2Cu;
        // 0x5b9f30: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9f2c) {
            ctx->pc = 0x5B9F54u;
            goto label_5b9f54;
        }
    }
    ctx->pc = 0x5B9F34u;
    // 0x5b9f34: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5B9F34u;
    SET_GPR_U32(ctx, 31, 0x5B9F3Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5B9F34u, 0x5B9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F3Cu;
label_5b9f3c:
    // 0x5b9f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b9f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9f40: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5b9f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5b9f44: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5b9f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9f48: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5B9F48u;
    SET_GPR_U32(ctx, 31, 0x5B9F50u);
    ctx->pc = 0x5B9F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F48u;
    // 0x5b9f4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5B9F48u, 0x5B9F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F50u;
label_5b9f50:
    // 0x5b9f50: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b9f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5b9f54:
    // 0x5b9f54: 0x9043e3ac  lbu         $v1, -0x1C54($v0)
    ctx->pc = 0x5b9f54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294960044)));
    // 0x5b9f58: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5B9F58u;
    {
        const bool branch_taken_0x5b9f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F58u;
        // 0x5b9f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9f58) {
            ctx->pc = 0x5B9F84u;
            goto label_5b9f84;
        }
    }
    ctx->pc = 0x5B9F60u;
    // 0x5b9f60: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5b9f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b9f64: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B9F64u;
    {
        const bool branch_taken_0x5b9f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b9f64) {
            ctx->pc = 0x5B9F84u;
            goto label_5b9f84;
        }
    }
    ctx->pc = 0x5B9F6Cu;
    // 0x5b9f6c: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5B9F6Cu;
    SET_GPR_U32(ctx, 31, 0x5B9F74u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5B9F6Cu, 0x5B9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F74u;
label_5b9f74:
    // 0x5b9f74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9F74u;
    {
        const bool branch_taken_0x5b9f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9f74) {
            ctx->pc = 0x5B9F84u;
            goto label_5b9f84;
        }
    }
    ctx->pc = 0x5B9F7Cu;
    // 0x5b9f7c: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5B9F7Cu;
    SET_GPR_U32(ctx, 31, 0x5B9F84u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5B9F7Cu, 0x5B9F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F84u;
label_5b9f84:
    // 0x5b9f84: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9F84u;
    SET_GPR_U32(ctx, 31, 0x5B9F8Cu);
    ctx->pc = 0x5B9F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F84u;
    // 0x5b9f88: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9F84u, 0x5B9F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F8Cu;
label_5b9f8c:
    // 0x5b9f8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B9F8Cu;
    {
        const bool branch_taken_0x5b9f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F8Cu;
        // 0x5b9f90: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9f8c) {
            ctx->pc = 0x5B9FA8u;
            goto label_5b9fa8;
        }
    }
    ctx->pc = 0x5B9F94u;
    // 0x5b9f94: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5b9f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5b9f98: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x5B9F98u;
    SET_GPR_U32(ctx, 31, 0x5B9FA0u);
    ctx->pc = 0x5B9F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F98u;
    // 0x5b9f9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x5B9F98u, 0x5B9FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FA0u;
label_5b9fa0:
    // 0x5b9fa0: 0xc11e600  jal         func_479800
    ctx->pc = 0x5B9FA0u;
    SET_GPR_U32(ctx, 31, 0x5B9FA8u);
    ctx->pc = 0x5B9FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9FA0u;
    // 0x5b9fa4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479800u, 0x5B9FA0u, 0x5B9FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FA8u;
label_5b9fa8:
    // 0x5b9fa8: 0xc11ec8e  jal         func_47B238
    ctx->pc = 0x5B9FA8u;
    SET_GPR_U32(ctx, 31, 0x5B9FB0u);
    ctx->pc = 0x47B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B238u, 0x5B9FA8u, 0x5B9FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FB0u;
label_5b9fb0:
    // 0x5b9fb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b9fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9FB8u;
        // 0x5b9fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9FC0u;
}
