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

// Function: sub_0035D590
// Address: 0x35d590 - 0x35d608
void sub_0035D590_0x35d590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D590_0x35d590");
#endif

    switch (ctx->pc) {
        case 0x35d590u: goto label_35d590;
        case 0x35d594u: goto label_35d594;
        case 0x35d598u: goto label_35d598;
        case 0x35d59cu: goto label_35d59c;
        case 0x35d5a0u: goto label_35d5a0;
        case 0x35d5a4u: goto label_35d5a4;
        case 0x35d5a8u: goto label_35d5a8;
        case 0x35d5acu: goto label_35d5ac;
        case 0x35d5b0u: goto label_35d5b0;
        case 0x35d5b4u: goto label_35d5b4;
        case 0x35d5b8u: goto label_35d5b8;
        case 0x35d5bcu: goto label_35d5bc;
        case 0x35d5c0u: goto label_35d5c0;
        case 0x35d5c4u: goto label_35d5c4;
        case 0x35d5c8u: goto label_35d5c8;
        case 0x35d5ccu: goto label_35d5cc;
        case 0x35d5d0u: goto label_35d5d0;
        case 0x35d5d4u: goto label_35d5d4;
        case 0x35d5d8u: goto label_35d5d8;
        case 0x35d5dcu: goto label_35d5dc;
        case 0x35d5e0u: goto label_35d5e0;
        case 0x35d5e4u: goto label_35d5e4;
        case 0x35d5e8u: goto label_35d5e8;
        case 0x35d5ecu: goto label_35d5ec;
        case 0x35d5f0u: goto label_35d5f0;
        case 0x35d5f4u: goto label_35d5f4;
        case 0x35d5f8u: goto label_35d5f8;
        case 0x35d5fcu: goto label_35d5fc;
        case 0x35d600u: goto label_35d600;
        case 0x35d604u: goto label_35d604;
        default: break;
    }

    ctx->pc = 0x35d590u;

label_35d590:
    // 0x35d590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35d590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35d594:
    // 0x35d594: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d598:
    // 0x35d598: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35d59c:
    // 0x35d59c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d5a0:
    // 0x35d5a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35d5a4:
    // 0x35d5a4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35d5a8:
    // 0x35d5a8: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x35d5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_35d5ac:
    // 0x35d5ac: 0xc1171d0  jal         func_45C740
label_35d5b0:
    if (ctx->pc == 0x35D5B0u) {
        ctx->pc = 0x35D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5ACu;
        // 0x35d5b0: 0x8c9100ac  lw          $s1, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D5B4u;
        goto label_35d5b4;
    }
    ctx->pc = 0x35D5ACu;
    SET_GPR_U32(ctx, 31, 0x35D5B4u);
    ctx->pc = 0x35D5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D5ACu;
    // 0x35d5b0: 0x8c9100ac  lw          $s1, 0xAC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C740u, 0x35D5ACu, 0x35D5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D5B4u;
label_35d5b4:
    // 0x35d5b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35d5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35d5b8:
    // 0x35d5b8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35d5b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35d5bc:
    // 0x35d5bc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x35d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35d5c0:
    // 0x35d5c0: 0xa0f809  jalr        $a1
label_35d5c4:
    if (ctx->pc == 0x35D5C4u) {
        ctx->pc = 0x35D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5C0u;
        // 0x35d5c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D5C8u;
        goto label_35d5c8;
    }
    ctx->pc = 0x35D5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35D5C8u);
        ctx->pc = 0x35D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5C0u;
        // 0x35d5c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D5C0u, 0x35D5C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D5C8u;
label_35d5c8:
    // 0x35d5c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d5cc:
    // 0x35d5cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35d5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d5d0:
    // 0x35d5d0: 0xc0faa0c  jal         func_3EA830
label_35d5d4:
    if (ctx->pc == 0x35D5D4u) {
        ctx->pc = 0x35D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5D0u;
        // 0x35d5d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D5D8u;
        goto label_35d5d8;
    }
    ctx->pc = 0x35D5D0u;
    SET_GPR_U32(ctx, 31, 0x35D5D8u);
    ctx->pc = 0x35D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D5D0u;
    // 0x35d5d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA830u, 0x35D5D0u, 0x35D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D5D8u;
label_35d5d8:
    // 0x35d5d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35d5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d5dc:
    // 0x35d5dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x35d5dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d5e0:
    // 0x35d5e0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x35d5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_35d5e4:
    // 0x35d5e4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x35d5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35d5e8:
    // 0x35d5e8: 0xc0faa38  jal         func_3EA8E0
label_35d5ec:
    if (ctx->pc == 0x35D5ECu) {
        ctx->pc = 0x35D5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5E8u;
        // 0x35d5ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D5F0u;
        goto label_35d5f0;
    }
    ctx->pc = 0x35D5E8u;
    SET_GPR_U32(ctx, 31, 0x35D5F0u);
    ctx->pc = 0x35D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D5E8u;
    // 0x35d5ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA8E0u, 0x35D5E8u, 0x35D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D5F0u;
label_35d5f0:
    // 0x35d5f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35d5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d5f4:
    // 0x35d5f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35d5f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d5f8:
    // 0x35d5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d5fc:
    // 0x35d5fc: 0x3e00008  jr          $ra
label_35d600:
    if (ctx->pc == 0x35D600u) {
        ctx->pc = 0x35D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5FCu;
        // 0x35d600: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D604u;
        goto label_35d604;
    }
    ctx->pc = 0x35D5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5FCu;
        // 0x35d600: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D604u;
label_35d604:
    // 0x35d604: 0x0  nop
    ctx->pc = 0x35d604u;
    // NOP
}
