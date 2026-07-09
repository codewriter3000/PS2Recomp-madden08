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

// Function: FUN_008201c8
// Address: 0x8201c8 - 0x820230
void FUN_008201c8_0x8201c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008201c8_0x8201c8");
#endif

    switch (ctx->pc) {
        case 0x8201f8u: goto label_8201f8;
        case 0x820200u: goto label_820200;
        case 0x820218u: goto label_820218;
        default: break;
    }

    ctx->pc = 0x8201c8u;

    // 0x8201c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8201c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8201cc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8201ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8201d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8201d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8201d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8201d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8201d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8201d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8201dc: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x8201dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x8201e0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x8201e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x8201e4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x8201e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x8201e8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8201E8u;
    {
        const bool branch_taken_0x8201e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8201e8) {
            ctx->pc = 0x8201F8u;
            goto label_8201f8;
        }
    }
    ctx->pc = 0x8201F0u;
    // 0x8201f0: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8201F0u;
    SET_GPR_U32(ctx, 31, 0x8201F8u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8201F0u, 0x8201F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8201F8u;
label_8201f8:
    // 0x8201f8: 0xc207d38  jal         func_81F4E0
    ctx->pc = 0x8201F8u;
    SET_GPR_U32(ctx, 31, 0x820200u);
    ctx->pc = 0x8201FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8201F8u;
    // 0x8201fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4E0u, 0x8201F8u, 0x820200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820200u;
label_820200:
    // 0x820200: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x820200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820204: 0xf  sync
    ctx->pc = 0x820204u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x820208: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x820208u;
    {
        const bool branch_taken_0x820208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x82020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820208u;
        // 0x82020c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820208) {
            ctx->pc = 0x82021Cu;
            goto label_82021c;
        }
    }
    ctx->pc = 0x820210u;
    // 0x820210: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x820210u;
    SET_GPR_U32(ctx, 31, 0x820218u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x820210u, 0x820218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820218u;
label_820218:
    // 0x820218: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x820218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_82021c:
    // 0x82021c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82021cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x820220: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x820220u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x820224: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x820224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x820228: 0x3e00008  jr          $ra
    ctx->pc = 0x820228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820228u;
        // 0x82022c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820230u;
}
