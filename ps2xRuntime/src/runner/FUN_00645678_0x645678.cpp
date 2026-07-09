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

// Function: FUN_00645678
// Address: 0x645678 - 0x6456e0
void FUN_00645678_0x645678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00645678_0x645678");
#endif

    switch (ctx->pc) {
        case 0x6456acu: goto label_6456ac;
        default: break;
    }

    ctx->pc = 0x645678u;

    // 0x645678: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x645678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x64567c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x64567cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x645680: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x645680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645684: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x645684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x645688: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x645688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x64568c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x64568cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x645690: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x645690u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x645694: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x645694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645698: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x645698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64569c: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x64569cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6456a0: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x6456a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6456a4: 0xc19153c  jal         func_6454F0
    ctx->pc = 0x6456A4u;
    SET_GPR_U32(ctx, 31, 0x6456ACu);
    ctx->pc = 0x6456A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6456A4u;
    // 0x6456a8: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6454F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6454F0u, 0x6456A4u, 0x6456ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6456ACu;
label_6456ac:
    // 0x6456ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6456acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6456b0: 0x54a00005  bnel        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6456B0u;
    {
        const bool branch_taken_0x6456b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6456b0) {
            ctx->pc = 0x6456B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6456B0u;
            // 0x6456b4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6456C8u;
            goto label_6456c8;
        }
    }
    ctx->pc = 0x6456B8u;
    // 0x6456b8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6456b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6456bc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6456bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6456c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6456c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6456c4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x6456c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_6456c8:
    // 0x6456c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6456c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6456cc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6456ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6456d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6456d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6456d4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6456d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6456d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6456D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6456DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6456D8u;
        // 0x6456dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6456D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6456E0u;
}
