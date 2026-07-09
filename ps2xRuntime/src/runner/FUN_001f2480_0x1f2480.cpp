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

// Function: FUN_001f2480
// Address: 0x1f2480 - 0x1f24f0
void FUN_001f2480_0x1f2480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f2480_0x1f2480");
#endif

    switch (ctx->pc) {
        case 0x1f24acu: goto label_1f24ac;
        default: break;
    }

    ctx->pc = 0x1f2480u;

    // 0x1f2480: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f2484: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f2484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1f2488: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f2488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f248c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1f248cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2490: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1f2490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f2498: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f2498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f249c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1f249cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f24a0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f24a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f24a4: 0xc07e0ee  jal         func_1F83B8
    ctx->pc = 0x1F24A4u;
    SET_GPR_U32(ctx, 31, 0x1F24ACu);
    ctx->pc = 0x1F24A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F24A4u;
    // 0x1f24a8: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F83B8u, 0x1F24A4u, 0x1F24ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F24ACu;
label_1f24ac:
    // 0x1f24ac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F24ACu;
    {
        const bool branch_taken_0x1f24ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24ACu;
        // 0x1f24b0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f24ac) {
            ctx->pc = 0x1F24C4u;
            goto label_1f24c4;
        }
    }
    ctx->pc = 0x1F24B4u;
    // 0x1f24b4: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F24B4u;
    {
        const bool branch_taken_0x1f24b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f24b4) {
            ctx->pc = 0x1F24B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F24B4u;
            // 0x1f24b8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F24C4u;
            goto label_1f24c4;
        }
    }
    ctx->pc = 0x1F24BCu;
    // 0x1f24bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1f24bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f24c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f24c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1f24c4:
    // 0x1f24c4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F24C4u;
    {
        const bool branch_taken_0x1f24c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F24C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24C4u;
        // 0x1f24c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f24c4) {
            ctx->pc = 0x1F24DCu;
            goto label_1f24dc;
        }
    }
    ctx->pc = 0x1F24CCu;
    // 0x1f24cc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F24CCu;
    {
        const bool branch_taken_0x1f24cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f24cc) {
            ctx->pc = 0x1F24D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F24CCu;
            // 0x1f24d0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F24DCu;
            goto label_1f24dc;
        }
    }
    ctx->pc = 0x1F24D4u;
    // 0x1f24d4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f24d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f24d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1f24d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1f24dc:
    // 0x1f24dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f24dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f24e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f24e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f24e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f24e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f24e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F24E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F24ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24E8u;
        // 0x1f24ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F24E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F24F0u;
}
