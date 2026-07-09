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

// Function: FUN_00715100
// Address: 0x715100 - 0x715188
void FUN_00715100_0x715100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00715100_0x715100");
#endif

    switch (ctx->pc) {
        case 0x71515cu: goto label_71515c;
        case 0x71517cu: goto label_71517c;
        default: break;
    }

    ctx->pc = 0x715100u;

    // 0x715100: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x715100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x715104: 0x24024e20  addiu       $v0, $zero, 0x4E20
    ctx->pc = 0x715104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x715108: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x715108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71510c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71510cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x715110: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x715110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x715114: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x715114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x715118: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x715118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x71511c: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x71511cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x715120: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x715120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x715124: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x715124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x715128: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x715128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x71512c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x71512cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x715130: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x715130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x715134: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x715134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x715138: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x715138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x71513c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x71513cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x715140: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x715140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x715144: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x715144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x715148: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x715148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x71514c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x71514cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x715150: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x715150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x715154: 0xc1c48fa  jal         func_7123E8
    ctx->pc = 0x715154u;
    SET_GPR_U32(ctx, 31, 0x71515Cu);
    ctx->pc = 0x715158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715154u;
    // 0x715158: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7123E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7123E8u, 0x715154u, 0x71515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71515Cu;
label_71515c:
    // 0x71515c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x71515cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x715160: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x715160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715164: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x715164u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x715168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x715168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71516c: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x71516cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x715170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x715170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715174: 0xc1c4fd8  jal         func_713F60
    ctx->pc = 0x715174u;
    SET_GPR_U32(ctx, 31, 0x71517Cu);
    ctx->pc = 0x715178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715174u;
    // 0x715178: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x713F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x713F60u, 0x715174u, 0x71517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71517Cu;
label_71517c:
    // 0x71517c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x71517cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x715180: 0x3e00008  jr          $ra
    ctx->pc = 0x715180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715180u;
        // 0x715184: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715188u;
}
