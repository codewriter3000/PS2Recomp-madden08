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

// Function: FUN_00357e68
// Address: 0x357e68 - 0x357ee4
void FUN_00357e68_0x357e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357e68_0x357e68");
#endif

    switch (ctx->pc) {
        case 0x357e80u: goto label_357e80;
        case 0x357e94u: goto label_357e94;
        case 0x357e9cu: goto label_357e9c;
        case 0x357eb0u: goto label_357eb0;
        case 0x357ebcu: goto label_357ebc;
        case 0x357ec8u: goto label_357ec8;
        default: break;
    }

    ctx->pc = 0x357e68u;

    // 0x357e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x357e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x357e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x357e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x357e70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x357e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x357e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x357e78: 0xc0d5d9c  jal         func_357670
    ctx->pc = 0x357E78u;
    SET_GPR_U32(ctx, 31, 0x357E80u);
    ctx->pc = 0x357E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E78u;
    // 0x357e7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357670u, 0x357E78u, 0x357E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E80u;
label_357e80:
    // 0x357e80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x357e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357e84: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x357E84u;
    {
        const bool branch_taken_0x357e84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x357E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E84u;
        // 0x357e88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357e84) {
            ctx->pc = 0x357ED0u;
            goto label_357ed0;
        }
    }
    ctx->pc = 0x357E8Cu;
    // 0x357e8c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357E8Cu;
    SET_GPR_U32(ctx, 31, 0x357E94u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357E8Cu, 0x357E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E94u;
label_357e94:
    // 0x357e94: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x357E94u;
    SET_GPR_U32(ctx, 31, 0x357E9Cu);
    ctx->pc = 0x357E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E94u;
    // 0x357e98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357E94u, 0x357E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E9Cu;
label_357e9c:
    // 0x357e9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ea0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ea4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x357ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x357ea8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357EA8u;
    SET_GPR_U32(ctx, 31, 0x357EB0u);
    ctx->pc = 0x357EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EA8u;
    // 0x357eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357EA8u, 0x357EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357EB0u;
label_357eb0:
    // 0x357eb0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x357eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x357eb4: 0xc0d662a  jal         func_3598A8
    ctx->pc = 0x357EB4u;
    SET_GPR_U32(ctx, 31, 0x357EBCu);
    ctx->pc = 0x357EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EB4u;
    // 0x357eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x357EB4u, 0x357EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357EBCu;
label_357ebc:
    // 0x357ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ec0: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x357EC0u;
    SET_GPR_U32(ctx, 31, 0x357EC8u);
    ctx->pc = 0x357EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EC0u;
    // 0x357ec4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357EC0u, 0x357EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357EC8u;
label_357ec8:
    // 0x357ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ecc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x357eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357ed0:
    // 0x357ed0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x357ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x357ed4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x357ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x357ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x357edc: 0x3e00008  jr          $ra
    ctx->pc = 0x357EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357EDCu;
        // 0x357ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357EE4u;
}
