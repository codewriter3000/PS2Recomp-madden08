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

// Function: FUN_00358e78
// Address: 0x358e78 - 0x358f68
void FUN_00358e78_0x358e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358e78_0x358e78");
#endif

    switch (ctx->pc) {
        case 0x358ebcu: goto label_358ebc;
        case 0x358ed4u: goto label_358ed4;
        case 0x358f04u: goto label_358f04;
        case 0x358f0cu: goto label_358f0c;
        case 0x358f14u: goto label_358f14;
        case 0x358f28u: goto label_358f28;
        case 0x358f38u: goto label_358f38;
        case 0x358f44u: goto label_358f44;
        case 0x358f4cu: goto label_358f4c;
        default: break;
    }

    ctx->pc = 0x358e78u;

    // 0x358e78: 0x27bdfba0  addiu       $sp, $sp, -0x460
    ctx->pc = 0x358e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966176));
    // 0x358e7c: 0x7fb00450  sq          $s0, 0x450($sp)
    ctx->pc = 0x358e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 16));
    // 0x358e80: 0x7fb10440  sq          $s1, 0x440($sp)
    ctx->pc = 0x358e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 17));
    // 0x358e84: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x358e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e88: 0x7fb20430  sq          $s2, 0x430($sp)
    ctx->pc = 0x358e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 18));
    // 0x358e8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x358e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e90: 0x7fb30420  sq          $s3, 0x420($sp)
    ctx->pc = 0x358e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 19));
    // 0x358e94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x358e94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e98: 0xffbf0410  sd          $ra, 0x410($sp)
    ctx->pc = 0x358e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1040), GPR_U64(ctx, 31));
    // 0x358e9c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x358e9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358ea0: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x358EA0u;
    {
        const bool branch_taken_0x358ea0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x358EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358EA0u;
        // 0x358ea4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358ea0) {
            ctx->pc = 0x358EBCu;
            goto label_358ebc;
        }
    }
    ctx->pc = 0x358EA8u;
    // 0x358ea8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x358eac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358eb0: 0x24c6fe88  addiu       $a2, $a2, -0x178
    ctx->pc = 0x358eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966920));
    // 0x358eb4: 0xc0f7454  jal         func_3DD150
    ctx->pc = 0x358EB4u;
    SET_GPR_U32(ctx, 31, 0x358EBCu);
    ctx->pc = 0x358EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358EB4u;
    // 0x358eb8: 0x24050404  addiu       $a1, $zero, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD150u, 0x358EB4u, 0x358EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358EBCu;
label_358ebc:
    // 0x358ebc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x358ec0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x358ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358ec4: 0x24c6fe90  addiu       $a2, $a2, -0x170
    ctx->pc = 0x358ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966928));
    // 0x358ec8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358ecc: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x358ECCu;
    SET_GPR_U32(ctx, 31, 0x358ED4u);
    ctx->pc = 0x358ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358ECCu;
    // 0x358ed0: 0x24050404  addiu       $a1, $zero, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x358ECCu, 0x358ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358ED4u;
label_358ed4:
    // 0x358ed4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x358ED4u;
    {
        const bool branch_taken_0x358ed4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x358ed4) {
            ctx->pc = 0x358F04u;
            goto label_358f04;
        }
    }
    ctx->pc = 0x358EDCu;
    // 0x358edc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x358EDCu;
    {
        const bool branch_taken_0x358edc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x358EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358EDCu;
        // 0x358ee0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358edc) {
            ctx->pc = 0x358EECu;
            goto label_358eec;
        }
    }
    ctx->pc = 0x358EE4u;
    // 0x358ee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x358EE4u;
    {
        const bool branch_taken_0x358ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x358EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358EE4u;
        // 0x358ee8: 0x2446fe98  addiu       $a2, $v0, -0x168 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358ee4) {
            ctx->pc = 0x358EF4u;
            goto label_358ef4;
        }
    }
    ctx->pc = 0x358EECu;
label_358eec:
    // 0x358eec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x358eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x358ef0: 0x2446fea0  addiu       $a2, $v0, -0x160
    ctx->pc = 0x358ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966944));
label_358ef4:
    // 0x358ef4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x358ef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358ef8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358efc: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x358EFCu;
    SET_GPR_U32(ctx, 31, 0x358F04u);
    ctx->pc = 0x358F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358EFCu;
    // 0x358f00: 0x24050404  addiu       $a1, $zero, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x358EFCu, 0x358F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F04u;
label_358f04:
    // 0x358f04: 0xc117a02  jal         func_45E808
    ctx->pc = 0x358F04u;
    SET_GPR_U32(ctx, 31, 0x358F0Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358F04u, 0x358F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F0Cu;
label_358f0c:
    // 0x358f0c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x358F0Cu;
    SET_GPR_U32(ctx, 31, 0x358F14u);
    ctx->pc = 0x358F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358F0Cu;
    // 0x358f10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358F0Cu, 0x358F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F14u;
label_358f14:
    // 0x358f14: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358f14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358f18: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x358f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x358f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358f20: 0xc115ce6  jal         func_457398
    ctx->pc = 0x358F20u;
    SET_GPR_U32(ctx, 31, 0x358F28u);
    ctx->pc = 0x358F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358F20u;
    // 0x358f24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358F20u, 0x358F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F28u;
label_358f28:
    // 0x358f28: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x358f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358f2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x358f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358f30: 0xc0d5790  jal         func_355E40
    ctx->pc = 0x358F30u;
    SET_GPR_U32(ctx, 31, 0x358F38u);
    ctx->pc = 0x358F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358F30u;
    // 0x358f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x355E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x355E40u, 0x358F30u, 0x358F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F38u;
label_358f38:
    // 0x358f38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358f3c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x358F3Cu;
    SET_GPR_U32(ctx, 31, 0x358F44u);
    ctx->pc = 0x358F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358F3Cu;
    // 0x358f40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358F3Cu, 0x358F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F44u;
label_358f44:
    // 0x358f44: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x358F44u;
    SET_GPR_U32(ctx, 31, 0x358F4Cu);
    ctx->pc = 0x358F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358F44u;
    // 0x358f48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358F44u, 0x358F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F4Cu;
label_358f4c:
    // 0x358f4c: 0x7bb00450  lq          $s0, 0x450($sp)
    ctx->pc = 0x358f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x358f50: 0x7bb10440  lq          $s1, 0x440($sp)
    ctx->pc = 0x358f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x358f54: 0x7bb20430  lq          $s2, 0x430($sp)
    ctx->pc = 0x358f54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x358f58: 0x7bb30420  lq          $s3, 0x420($sp)
    ctx->pc = 0x358f58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x358f5c: 0xdfbf0410  ld          $ra, 0x410($sp)
    ctx->pc = 0x358f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x358f60: 0x3e00008  jr          $ra
    ctx->pc = 0x358F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358F60u;
        // 0x358f64: 0x27bd0460  addiu       $sp, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358F68u;
}
