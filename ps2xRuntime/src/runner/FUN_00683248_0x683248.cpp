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

// Function: FUN_00683248
// Address: 0x683248 - 0x6832a0
void FUN_00683248_0x683248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683248_0x683248");
#endif

    switch (ctx->pc) {
        case 0x683258u: goto label_683258;
        case 0x683270u: goto label_683270;
        case 0x68327cu: goto label_68327c;
        case 0x683294u: goto label_683294;
        default: break;
    }

    ctx->pc = 0x683248u;

    // 0x683248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68324c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68324cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x683250: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x683250u;
    SET_GPR_U32(ctx, 31, 0x683258u);
    ctx->pc = 0x683254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683250u;
    // 0x683254: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x683250u, 0x683258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683258u;
label_683258:
    // 0x683258: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x683258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x68325c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68325cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683260: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x683260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683264: 0x34a5005d  ori         $a1, $a1, 0x5D
    ctx->pc = 0x683264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)93);
    // 0x683268: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x683268u;
    SET_GPR_U32(ctx, 31, 0x683270u);
    ctx->pc = 0x68326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683268u;
    // 0x68326c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x683268u, 0x683270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683270u;
label_683270:
    // 0x683270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x683270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x683274: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x683274u;
    SET_GPR_U32(ctx, 31, 0x68327Cu);
    ctx->pc = 0x683278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683274u;
    // 0x683278: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x683274u, 0x68327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68327Cu;
label_68327c:
    // 0x68327c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x68327cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x683280: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x683280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683284: 0x34a5005d  ori         $a1, $a1, 0x5D
    ctx->pc = 0x683284u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)93);
    // 0x683288: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x683288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68328c: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x68328Cu;
    SET_GPR_U32(ctx, 31, 0x683294u);
    ctx->pc = 0x683290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68328Cu;
    // 0x683290: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x68328Cu, 0x683294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683294u;
label_683294:
    // 0x683294: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x683294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x683298: 0x3e00008  jr          $ra
    ctx->pc = 0x683298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683298u;
        // 0x68329c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6832A0u;
}
