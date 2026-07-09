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

// Function: FUN_00771f08
// Address: 0x771f08 - 0x772058
void FUN_00771f08_0x771f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00771f08_0x771f08");
#endif

    switch (ctx->pc) {
        case 0x771f3cu: goto label_771f3c;
        case 0x771f48u: goto label_771f48;
        case 0x771f58u: goto label_771f58;
        case 0x771f74u: goto label_771f74;
        case 0x771f9cu: goto label_771f9c;
        case 0x771fa8u: goto label_771fa8;
        case 0x771fb8u: goto label_771fb8;
        case 0x771fd4u: goto label_771fd4;
        case 0x771ff4u: goto label_771ff4;
        case 0x772000u: goto label_772000;
        case 0x772010u: goto label_772010;
        case 0x77202cu: goto label_77202c;
        case 0x772040u: goto label_772040;
        default: break;
    }

    ctx->pc = 0x771f08u;

    // 0x771f08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x771f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x771f0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x771f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771f10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x771f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x771f14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x771f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x771f18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x771f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x771f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x771f20: 0x14a20016  bne         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x771F20u;
    {
        const bool branch_taken_0x771f20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x771F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771F20u;
        // 0x771f24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771f20) {
            ctx->pc = 0x771F7Cu;
            goto label_771f7c;
        }
    }
    ctx->pc = 0x771F28u;
    // 0x771f28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f2c: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x771f30: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x771f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x771f34: 0xc204702  jal         func_811C08
    ctx->pc = 0x771F34u;
    SET_GPR_U32(ctx, 31, 0x771F3Cu);
    ctx->pc = 0x771F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771F34u;
    // 0x771f38: 0x26510c10  addiu       $s1, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771F34u, 0x771F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771F3Cu;
label_771f3c:
    // 0x771f3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f40: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771F40u;
    SET_GPR_U32(ctx, 31, 0x771F48u);
    ctx->pc = 0x771F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771F40u;
    // 0x771f44: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771F40u, 0x771F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771F48u;
label_771f48:
    // 0x771f48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f50: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771F50u;
    SET_GPR_U32(ctx, 31, 0x771F58u);
    ctx->pc = 0x771F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771F50u;
    // 0x771f54: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771F50u, 0x771F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771F58u;
label_771f58:
    // 0x771f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f5c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f60: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771f60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f64: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x771f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x771f68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f6c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771F6Cu;
    SET_GPR_U32(ctx, 31, 0x771F74u);
    ctx->pc = 0x771F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771F6Cu;
    // 0x771f70: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771F6Cu, 0x771F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771F74u;
label_771f74:
    // 0x771f74: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x771F74u;
    {
        const bool branch_taken_0x771f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771F74u;
        // 0x771f78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771f74) {
            ctx->pc = 0x772044u;
            goto label_772044;
        }
    }
    ctx->pc = 0x771F7Cu;
label_771f7c:
    // 0x771f7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x771f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x771f80: 0x14a20016  bne         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x771F80u;
    {
        const bool branch_taken_0x771f80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x771F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771F80u;
        // 0x771f84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771f80) {
            ctx->pc = 0x771FDCu;
            goto label_771fdc;
        }
    }
    ctx->pc = 0x771F88u;
    // 0x771f88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771f8c: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x771f90: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x771f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x771f94: 0xc204702  jal         func_811C08
    ctx->pc = 0x771F94u;
    SET_GPR_U32(ctx, 31, 0x771F9Cu);
    ctx->pc = 0x771F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771F94u;
    // 0x771f98: 0x26510c10  addiu       $s1, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771F94u, 0x771F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771F9Cu;
label_771f9c:
    // 0x771f9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fa0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771FA0u;
    SET_GPR_U32(ctx, 31, 0x771FA8u);
    ctx->pc = 0x771FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771FA0u;
    // 0x771fa4: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771FA0u, 0x771FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771FA8u;
label_771fa8:
    // 0x771fa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fb0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771FB0u;
    SET_GPR_U32(ctx, 31, 0x771FB8u);
    ctx->pc = 0x771FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771FB0u;
    // 0x771fb4: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771FB0u, 0x771FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771FB8u;
label_771fb8:
    // 0x771fb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fbc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fc0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771fc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fc4: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x771fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x771fc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fcc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771FCCu;
    SET_GPR_U32(ctx, 31, 0x771FD4u);
    ctx->pc = 0x771FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771FCCu;
    // 0x771fd0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771FCCu, 0x771FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771FD4u;
label_771fd4:
    // 0x771fd4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x771FD4u;
    {
        const bool branch_taken_0x771fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771FD4u;
        // 0x771fd8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771fd4) {
            ctx->pc = 0x772044u;
            goto label_772044;
        }
    }
    ctx->pc = 0x771FDCu;
label_771fdc:
    // 0x771fdc: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x771FDCu;
    {
        const bool branch_taken_0x771fdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x771FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771FDCu;
        // 0x771fe0: 0x264401fc  addiu       $a0, $s2, 0x1FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771fdc) {
            ctx->pc = 0x772034u;
            goto label_772034;
        }
    }
    ctx->pc = 0x771FE4u;
    // 0x771fe4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771fe8: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x771fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x771fec: 0xc204702  jal         func_811C08
    ctx->pc = 0x771FECu;
    SET_GPR_U32(ctx, 31, 0x771FF4u);
    ctx->pc = 0x771FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771FECu;
    // 0x771ff0: 0x26510c10  addiu       $s1, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771FECu, 0x771FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771FF4u;
label_771ff4:
    // 0x771ff4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ff8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771FF8u;
    SET_GPR_U32(ctx, 31, 0x772000u);
    ctx->pc = 0x771FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771FF8u;
    // 0x771ffc: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771FF8u, 0x772000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772000u;
label_772000:
    // 0x772000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x772000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772004: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772008: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772008u;
    SET_GPR_U32(ctx, 31, 0x772010u);
    ctx->pc = 0x77200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772008u;
    // 0x77200c: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772008u, 0x772010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772010u;
label_772010:
    // 0x772010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772014: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x772014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772018: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772018u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77201c: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x77201cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x772020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772024: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772024u;
    SET_GPR_U32(ctx, 31, 0x77202Cu);
    ctx->pc = 0x772028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772024u;
    // 0x772028: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772024u, 0x77202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77202Cu;
label_77202c:
    // 0x77202c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x77202Cu;
    {
        const bool branch_taken_0x77202c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77202Cu;
        // 0x772030: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77202c) {
            ctx->pc = 0x772044u;
            goto label_772044;
        }
    }
    ctx->pc = 0x772034u;
label_772034:
    // 0x772034: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x772034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x772038: 0xc204702  jal         func_811C08
    ctx->pc = 0x772038u;
    SET_GPR_U32(ctx, 31, 0x772040u);
    ctx->pc = 0x77203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772038u;
    // 0x77203c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772038u, 0x772040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772040u;
label_772040:
    // 0x772040: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x772040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_772044:
    // 0x772044: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x772044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x772048: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x772048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77204c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77204cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x772050: 0x3e00008  jr          $ra
    ctx->pc = 0x772050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x772054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772050u;
        // 0x772054: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x772050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x772058u;
}
