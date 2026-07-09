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

// Function: FUN_00252968
// Address: 0x252968 - 0x2529d0
void FUN_00252968_0x252968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00252968_0x252968");
#endif

    switch (ctx->pc) {
        case 0x252988u: goto label_252988;
        case 0x2529a4u: goto label_2529a4;
        case 0x2529b8u: goto label_2529b8;
        case 0x2529c0u: goto label_2529c0;
        default: break;
    }

    ctx->pc = 0x252968u;

    // 0x252968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25296c: 0x8f84e688  lw          $a0, -0x1978($gp)
    ctx->pc = 0x25296cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x252974: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x252974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x252978: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x252978u;
    {
        const bool branch_taken_0x252978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252978u;
        // 0x25297c: 0x8f82e688  lw          $v0, -0x1978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252978) {
            ctx->pc = 0x25298Cu;
            goto label_25298c;
        }
    }
    ctx->pc = 0x252980u;
    // 0x252980: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x252980u;
    SET_GPR_U32(ctx, 31, 0x252988u);
    ctx->pc = 0x252984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252980u;
    // 0x252984: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x252980u, 0x252988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252988u;
label_252988:
    // 0x252988: 0x8f82e688  lw          $v0, -0x1978($gp)
    ctx->pc = 0x252988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
label_25298c:
    // 0x25298c: 0x90430040  lbu         $v1, 0x40($v0)
    ctx->pc = 0x25298cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x252990: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x252990u;
    {
        const bool branch_taken_0x252990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x252994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252990u;
        // 0x252994: 0x3c054457  lui         $a1, 0x4457 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17495 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252990) {
            ctx->pc = 0x2529B8u;
            goto label_2529b8;
        }
    }
    ctx->pc = 0x252998u;
    // 0x252998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25299c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x25299Cu;
    SET_GPR_U32(ctx, 31, 0x2529A4u);
    ctx->pc = 0x2529A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25299Cu;
    // 0x2529a0: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x25299Cu, 0x2529A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529A4u;
label_2529a4:
    // 0x2529a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2529A4u;
    {
        const bool branch_taken_0x2529a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2529A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2529A4u;
        // 0x2529a8: 0x3c054457  lui         $a1, 0x4457 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17495 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2529a4) {
            ctx->pc = 0x2529B8u;
            goto label_2529b8;
        }
    }
    ctx->pc = 0x2529ACu;
    // 0x2529ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2529acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2529b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2529B0u;
    SET_GPR_U32(ctx, 31, 0x2529B8u);
    ctx->pc = 0x2529B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2529B0u;
    // 0x2529b4: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2529B0u, 0x2529B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529B8u;
label_2529b8:
    // 0x2529b8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2529B8u;
    SET_GPR_U32(ctx, 31, 0x2529C0u);
    ctx->pc = 0x2529BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2529B8u;
    // 0x2529bc: 0x8f84e688  lw          $a0, -0x1978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2529B8u, 0x2529C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529C0u;
label_2529c0:
    // 0x2529c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2529c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2529c4: 0xaf80e688  sw          $zero, -0x1978($gp)
    ctx->pc = 0x2529c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960776), GPR_U32(ctx, 0));
    // 0x2529c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2529C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2529CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2529C8u;
        // 0x2529cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2529C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2529D0u;
}
