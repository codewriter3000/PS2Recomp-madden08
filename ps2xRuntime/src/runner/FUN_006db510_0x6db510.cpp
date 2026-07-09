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

// Function: FUN_006db510
// Address: 0x6db510 - 0x6db5d0
void FUN_006db510_0x6db510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006db510_0x6db510");
#endif

    switch (ctx->pc) {
        case 0x6db540u: goto label_6db540;
        case 0x6db574u: goto label_6db574;
        case 0x6db58cu: goto label_6db58c;
        case 0x6db5b4u: goto label_6db5b4;
        default: break;
    }

    ctx->pc = 0x6db510u;

    // 0x6db510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6db510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6db514: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6db514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6db518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6db518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6db51c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6db51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6db520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6db524: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6DB524u;
    {
        const bool branch_taken_0x6db524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB524u;
        // 0x6db528: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db524) {
            ctx->pc = 0x6DB5B8u;
            goto label_6db5b8;
        }
    }
    ctx->pc = 0x6DB52Cu;
    // 0x6db52c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6db52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6db530: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x6db530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6db534: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6db534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db538: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6DB538u;
    SET_GPR_U32(ctx, 31, 0x6DB540u);
    ctx->pc = 0x6DB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB538u;
    // 0x6db53c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6DB538u, 0x6DB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB540u;
label_6db540:
    // 0x6db540: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6db540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6db544: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6db544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db548: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x6db548u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x6db54c: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x6db54cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6db550: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x6db550u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x6db554: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6db554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6db558: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x6db558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    // 0x6db55c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x6db55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6db560: 0xa2200007  sb          $zero, 0x7($s1)
    ctx->pc = 0x6db560u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x6db564: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DB564u;
    {
        const bool branch_taken_0x6db564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB564u;
        // 0x6db568: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db564) {
            ctx->pc = 0x6DB594u;
            goto label_6db594;
        }
    }
    ctx->pc = 0x6DB56Cu;
    // 0x6db56c: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x6DB56Cu;
    SET_GPR_U32(ctx, 31, 0x6DB574u);
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x6DB56Cu, 0x6DB574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB574u;
label_6db574:
    // 0x6db574: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DB574u;
    {
        const bool branch_taken_0x6db574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB574u;
        // 0x6db578: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db574) {
            ctx->pc = 0x6DB580u;
            goto label_6db580;
        }
    }
    ctx->pc = 0x6DB57Cu;
    // 0x6db57c: 0xa2220007  sb          $v0, 0x7($s1)
    ctx->pc = 0x6db57cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
label_6db580:
    // 0x6db580: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x6db580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6db584: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x6DB584u;
    SET_GPR_U32(ctx, 31, 0x6DB58Cu);
    ctx->pc = 0x6DB588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB584u;
    // 0x6db588: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x6DB584u, 0x6DB58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB58Cu;
label_6db58c:
    // 0x6db58c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DB58Cu;
    {
        const bool branch_taken_0x6db58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB58Cu;
        // 0x6db590: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db58c) {
            ctx->pc = 0x6DB598u;
            goto label_6db598;
        }
    }
    ctx->pc = 0x6DB594u;
label_6db594:
    // 0x6db594: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x6db594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_6db598:
    // 0x6db598: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6db598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6db59c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6db59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db5a0: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x6db5a0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6db5a4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x6db5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6db5a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6db5a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db5ac: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x6DB5ACu;
    SET_GPR_U32(ctx, 31, 0x6DB5B4u);
    ctx->pc = 0x6DB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB5ACu;
    // 0x6db5b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x6DB5ACu, 0x6DB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB5B4u;
label_6db5b4:
    // 0x6db5b4: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x6db5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_6db5b8:
    // 0x6db5b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6db5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db5bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6db5bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db5c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6db5c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB5C8u;
        // 0x6db5cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB5D0u;
}
