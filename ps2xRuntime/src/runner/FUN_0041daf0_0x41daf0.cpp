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

// Function: FUN_0041daf0
// Address: 0x41daf0 - 0x41db58
void FUN_0041daf0_0x41daf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041daf0_0x41daf0");
#endif

    switch (ctx->pc) {
        case 0x41db0cu: goto label_41db0c;
        case 0x41db1cu: goto label_41db1c;
        case 0x41db2cu: goto label_41db2c;
        case 0x41db34u: goto label_41db34;
        case 0x41db3cu: goto label_41db3c;
        case 0x41db44u: goto label_41db44;
        case 0x41db4cu: goto label_41db4c;
        default: break;
    }

    ctx->pc = 0x41daf0u;

    // 0x41daf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41daf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41daf4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x41daf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x41daf8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41daf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41dafc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41dafcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41db00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41db00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41db04: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x41DB04u;
    SET_GPR_U32(ctx, 31, 0x41DB0Cu);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x41DB04u, 0x41DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB0Cu;
label_41db0c:
    // 0x41db0c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41db0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41db10: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x41db10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41db14: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x41DB14u;
    SET_GPR_U32(ctx, 31, 0x41DB1Cu);
    ctx->pc = 0x41DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB14u;
    // 0x41db18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x41DB14u, 0x41DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB1Cu;
label_41db1c:
    // 0x41db1c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41db1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41db20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41db20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41db24: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x41DB24u;
    SET_GPR_U32(ctx, 31, 0x41DB2Cu);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x41DB24u, 0x41DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB2Cu;
label_41db2c:
    // 0x41db2c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41DB2Cu;
    SET_GPR_U32(ctx, 31, 0x41DB34u);
    ctx->pc = 0x41DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB2Cu;
    // 0x41db30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41DB2Cu, 0x41DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB34u;
label_41db34:
    // 0x41db34: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x41DB34u;
    SET_GPR_U32(ctx, 31, 0x41DB3Cu);
    ctx->pc = 0x41DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB34u;
    // 0x41db38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x41DB34u, 0x41DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB3Cu;
label_41db3c:
    // 0x41db3c: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x41DB3Cu;
    SET_GPR_U32(ctx, 31, 0x41DB44u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x41DB3Cu, 0x41DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB44u;
label_41db44:
    // 0x41db44: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x41DB44u;
    SET_GPR_U32(ctx, 31, 0x41DB4Cu);
    ctx->pc = 0x41DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB44u;
    // 0x41db48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x41DB44u, 0x41DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB4Cu;
label_41db4c:
    // 0x41db4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41db50: 0x3e00008  jr          $ra
    ctx->pc = 0x41DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DB50u;
        // 0x41db54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DB58u;
}
