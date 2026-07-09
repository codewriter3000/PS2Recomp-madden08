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

// Function: FUN_00388138
// Address: 0x388138 - 0x3881b4
void FUN_00388138_0x388138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388138_0x388138");
#endif

    switch (ctx->pc) {
        case 0x38815cu: goto label_38815c;
        case 0x388180u: goto label_388180;
        case 0x3881a0u: goto label_3881a0;
        default: break;
    }

    ctx->pc = 0x388138u;

    // 0x388138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38813c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x388140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x388144: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x388144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38814c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38814cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388154: 0xc115d5a  jal         func_457568
    ctx->pc = 0x388154u;
    SET_GPR_U32(ctx, 31, 0x38815Cu);
    ctx->pc = 0x388158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388154u;
    // 0x388158: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388154u, 0x38815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38815Cu;
label_38815c:
    // 0x38815c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38815cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x388160: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x388160u;
    {
        const bool branch_taken_0x388160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x388164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388160u;
        // 0x388164: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388160) {
            ctx->pc = 0x388188u;
            goto label_388188;
        }
    }
    ctx->pc = 0x388168u;
    // 0x388168: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38816c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38816cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388174: 0x24a508b0  addiu       $a1, $a1, 0x8B0
    ctx->pc = 0x388174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2224));
    // 0x388178: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388178u;
    SET_GPR_U32(ctx, 31, 0x388180u);
    ctx->pc = 0x38817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388178u;
    // 0x38817c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388178u, 0x388180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388180u;
label_388180:
    // 0x388180: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x388180u;
    {
        const bool branch_taken_0x388180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388180u;
        // 0x388184: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388180) {
            ctx->pc = 0x3881A4u;
            goto label_3881a4;
        }
    }
    ctx->pc = 0x388188u;
label_388188:
    // 0x388188: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38818c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38818cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388194: 0x24a508c0  addiu       $a1, $a1, 0x8C0
    ctx->pc = 0x388194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2240));
    // 0x388198: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388198u;
    SET_GPR_U32(ctx, 31, 0x3881A0u);
    ctx->pc = 0x38819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388198u;
    // 0x38819c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388198u, 0x3881A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3881A0u;
label_3881a0:
    // 0x3881a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3881a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3881a4:
    // 0x3881a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3881a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3881a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3881a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3881ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3881ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3881B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881ACu;
        // 0x3881b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3881ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3881B4u;
}
