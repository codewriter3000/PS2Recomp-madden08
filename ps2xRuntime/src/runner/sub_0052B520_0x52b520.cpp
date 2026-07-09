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

// Function: sub_0052B520
// Address: 0x52b520 - 0x52b5e8
void sub_0052B520_0x52b520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052B520_0x52b520");
#endif

    switch (ctx->pc) {
        case 0x52b584u: goto label_52b584;
        case 0x52b59cu: goto label_52b59c;
        case 0x52b5b4u: goto label_52b5b4;
        default: break;
    }

    ctx->pc = 0x52b520u;

    // 0x52b520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x52b520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52b524: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52b524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x52b528: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52b528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x52b52c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x52b52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x52b530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x52b530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52b534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52b534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b53c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x52b53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b540: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x52b540u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x52b544: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x52b544u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x52b548: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x52b548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52b54c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x52b54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x52b550: 0xe22024  and         $a0, $a3, $v0
    ctx->pc = 0x52b550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x52b554: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x52b554u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x52b558: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x52b558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x52b55c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x52b55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x52b560: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x52b560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
    // 0x52b564: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x52B564u;
    {
        const bool branch_taken_0x52b564 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B564u;
        // 0x52b568: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b564) {
            ctx->pc = 0x52B5BCu;
            goto label_52b5bc;
        }
    }
    ctx->pc = 0x52B56Cu;
    // 0x52b56c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x52b56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b570: 0x8e070074  lw          $a3, 0x74($s0)
    ctx->pc = 0x52b570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x52b574: 0x8e080080  lw          $t0, 0x80($s0)
    ctx->pc = 0x52b574u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x52b578: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x52b578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x52b57c: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x52B57Cu;
    SET_GPR_U32(ctx, 31, 0x52B584u);
    ctx->pc = 0x52B580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B57Cu;
    // 0x52b580: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x52B57Cu, 0x52B584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B584u;
label_52b584:
    // 0x52b584: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x52b584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52b588: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x52b588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x52b58c: 0x8e070078  lw          $a3, 0x78($s0)
    ctx->pc = 0x52b58cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x52b590: 0x26050054  addiu       $a1, $s0, 0x54
    ctx->pc = 0x52b590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x52b594: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x52B594u;
    SET_GPR_U32(ctx, 31, 0x52B59Cu);
    ctx->pc = 0x52B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B594u;
    // 0x52b598: 0x8e080084  lw          $t0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x52B594u, 0x52B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B59Cu;
label_52b59c:
    // 0x52b59c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x52b59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x52b5a0: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x52b5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x52b5a4: 0x8e080088  lw          $t0, 0x88($s0)
    ctx->pc = 0x52b5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x52b5a8: 0x26050058  addiu       $a1, $s0, 0x58
    ctx->pc = 0x52b5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x52b5ac: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x52B5ACu;
    SET_GPR_U32(ctx, 31, 0x52B5B4u);
    ctx->pc = 0x52B5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B5ACu;
    // 0x52b5b0: 0x8e07007c  lw          $a3, 0x7C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x52B5ACu, 0x52B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B5B4u;
label_52b5b4:
    // 0x52b5b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52B5B4u;
    {
        const bool branch_taken_0x52b5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B5B4u;
        // 0x52b5b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b5b4) {
            ctx->pc = 0x52B5D4u;
            goto label_52b5d4;
        }
    }
    ctx->pc = 0x52B5BCu;
label_52b5bc:
    // 0x52b5bc: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x52b5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x52b5c0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x52b5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52b5c4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x52b5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x52b5c8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x52b5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x52b5cc: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x52b5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x52b5d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x52b5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_52b5d4:
    // 0x52b5d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52b5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x52B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B5DCu;
        // 0x52b5e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B5E4u;
    // 0x52b5e4: 0x0  nop
    ctx->pc = 0x52b5e4u;
    // NOP
}
