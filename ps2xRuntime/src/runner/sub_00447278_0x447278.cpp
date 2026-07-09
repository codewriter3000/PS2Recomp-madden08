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

// Function: sub_00447278
// Address: 0x447278 - 0x447310
void sub_00447278_0x447278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447278_0x447278");
#endif

    switch (ctx->pc) {
        case 0x44729cu: goto label_44729c;
        case 0x4472c4u: goto label_4472c4;
        case 0x4472dcu: goto label_4472dc;
        case 0x447300u: goto label_447300;
        default: break;
    }

    ctx->pc = 0x447278u;

    // 0x447278: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44727c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44727cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x447280: 0x24420e38  addiu       $v0, $v0, 0xE38
    ctx->pc = 0x447280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3640));
    // 0x447284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x447288: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x447288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44728c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44728Cu;
    {
        const bool branch_taken_0x44728c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x447290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44728Cu;
        // 0x447290: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44728c) {
            ctx->pc = 0x44729Cu;
            goto label_44729c;
        }
    }
    ctx->pc = 0x447294u;
    // 0x447294: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x447294u;
    SET_GPR_U32(ctx, 31, 0x44729Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x447294u, 0x44729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44729Cu;
label_44729c:
    // 0x44729c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44729cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4472a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4472A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4472A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472A0u;
        // 0x4472a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4472A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4472A8u;
    // 0x4472a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4472a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4472ac: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4472ACu;
    {
        const bool branch_taken_0x4472ac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x4472B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472ACu;
        // 0x4472b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4472ac) {
            ctx->pc = 0x4472CCu;
            goto label_4472cc;
        }
    }
    ctx->pc = 0x4472B4u;
    // 0x4472b4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x4472b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4472b8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4472b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4472bc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x4472BCu;
    SET_GPR_U32(ctx, 31, 0x4472C4u);
    ctx->pc = 0x4472C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4472BCu;
    // 0x4472c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x4472BCu, 0x4472C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4472C4u;
label_4472c4:
    // 0x4472c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4472C4u;
    {
        const bool branch_taken_0x4472c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472C4u;
        // 0x4472c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4472c4) {
            ctx->pc = 0x4472E0u;
            goto label_4472e0;
        }
    }
    ctx->pc = 0x4472CCu;
label_4472cc:
    // 0x4472cc: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x4472ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4472d0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4472d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4472d4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x4472D4u;
    SET_GPR_U32(ctx, 31, 0x4472DCu);
    ctx->pc = 0x4472D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4472D4u;
    // 0x4472d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x4472D4u, 0x4472DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4472DCu;
label_4472dc:
    // 0x4472dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4472dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4472e0:
    // 0x4472e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4472E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4472E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472E0u;
        // 0x4472e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4472E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4472E8u;
    // 0x4472e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4472e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4472ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4472ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4472f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4472F0u;
    {
        const bool branch_taken_0x4472f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472F0u;
        // 0x4472f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4472f0) {
            ctx->pc = 0x447300u;
            goto label_447300;
        }
    }
    ctx->pc = 0x4472F8u;
    // 0x4472f8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x4472F8u;
    SET_GPR_U32(ctx, 31, 0x447300u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x4472F8u, 0x447300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447300u;
label_447300:
    // 0x447300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447304: 0x3e00008  jr          $ra
    ctx->pc = 0x447304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447304u;
        // 0x447308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44730Cu;
    // 0x44730c: 0x0  nop
    ctx->pc = 0x44730cu;
    // NOP
}
