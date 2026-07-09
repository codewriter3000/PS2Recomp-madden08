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

// Function: sub_00827E78
// Address: 0x827e78 - 0x827f00
void sub_00827E78_0x827e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00827E78_0x827e78");
#endif

    switch (ctx->pc) {
        case 0x827eccu: goto label_827ecc;
        case 0x827ee8u: goto label_827ee8;
        default: break;
    }

    ctx->pc = 0x827e78u;

    // 0x827e78: 0x3c020082  lui         $v0, 0x82
    ctx->pc = 0x827e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)130 << 16));
    // 0x827e7c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x827e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x827e80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x827e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x827e84: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x827e84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x827e88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x827e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x827e8c: 0x24427e10  addiu       $v0, $v0, 0x7E10
    ctx->pc = 0x827e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32272));
    // 0x827e90: 0x24630450  addiu       $v1, $v1, 0x450
    ctx->pc = 0x827e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1104));
    // 0x827e94: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x827e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    // 0x827e98: 0x24c62b68  addiu       $a2, $a2, 0x2B68
    ctx->pc = 0x827e98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11112));
    // 0x827e9c: 0x24070800  addiu       $a3, $zero, 0x800
    ctx->pc = 0x827e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x827ea0: 0x24080068  addiu       $t0, $zero, 0x68
    ctx->pc = 0x827ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x827ea4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x827ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x827ea8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x827ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x827eac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x827eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827eb0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x827eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x827eb4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x827eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x827eb8: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x827eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x827ebc: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x827ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x827ec0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x827ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x827ec4: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x827EC4u;
    SET_GPR_U32(ctx, 31, 0x827ECCu);
    ctx->pc = 0x827EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x827EC4u;
    // 0x827ec8: 0xafa60020  sw          $a2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x827EC4u, 0x827ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x827ECCu;
label_827ecc:
    // 0x827ecc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x827eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827ed0: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x827ED0u;
    {
        const bool branch_taken_0x827ed0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x827ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827ED0u;
        // 0x827ed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827ed0) {
            ctx->pc = 0x827EE0u;
            goto label_827ee0;
        }
    }
    ctx->pc = 0x827ED8u;
    // 0x827ed8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x827ED8u;
    {
        const bool branch_taken_0x827ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x827EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827ED8u;
        // 0x827edc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827ed8) {
            ctx->pc = 0x827EECu;
            goto label_827eec;
        }
    }
    ctx->pc = 0x827EE0u;
label_827ee0:
    // 0x827ee0: 0xc20818c  jal         func_820630
    ctx->pc = 0x827EE0u;
    SET_GPR_U32(ctx, 31, 0x827EE8u);
    ctx->pc = 0x827EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x827EE0u;
    // 0x827ee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x827EE0u, 0x827EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x827EE8u;
label_827ee8:
    // 0x827ee8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x827ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_827eec:
    // 0x827eec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x827eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x827ef0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x827ef0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x827ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x827EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x827EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827EF4u;
        // 0x827ef8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x827EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x827EFCu;
    // 0x827efc: 0x0  nop
    ctx->pc = 0x827efcu;
    // NOP
}
