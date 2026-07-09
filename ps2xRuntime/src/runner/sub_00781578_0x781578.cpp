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

// Function: sub_00781578
// Address: 0x781578 - 0x7815f0
void sub_00781578_0x781578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781578_0x781578");
#endif

    switch (ctx->pc) {
        case 0x781588u: goto label_781588;
        case 0x7815c8u: goto label_7815c8;
        default: break;
    }

    ctx->pc = 0x781578u;

    // 0x781578: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x781578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x78157c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x78157Cu;
    {
        const bool branch_taken_0x78157c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x781580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78157Cu;
        // 0x781580: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78157c) {
            ctx->pc = 0x7815BCu;
            goto label_7815bc;
        }
    }
    ctx->pc = 0x781584u;
    // 0x781584: 0x0  nop
    ctx->pc = 0x781584u;
    // NOP
label_781588:
    // 0x781588: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x781588u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78158c: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x78158cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x781590: 0x2cc40004  sltiu       $a0, $a2, 0x4
    ctx->pc = 0x781590u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x781594: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x781594u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x781598: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x781598u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x78159c: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x78159cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x7815a0: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x7815a0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7815a4: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x7815a4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x7815a8: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x7815a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x7815ac: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x7815acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x7815b0: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x7815b0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x7815b4: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7815B4u;
    {
        const bool branch_taken_0x7815b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7815B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7815B4u;
        // 0x7815b8: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7815b4) {
            ctx->pc = 0x781588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781588;
        }
    }
    ctx->pc = 0x7815BCu;
label_7815bc:
    // 0x7815bc: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7815BCu;
    {
        const bool branch_taken_0x7815bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7815bc) {
            ctx->pc = 0x7815E4u;
            goto label_7815e4;
        }
    }
    ctx->pc = 0x7815C4u;
    // 0x7815c4: 0x0  nop
    ctx->pc = 0x7815c4u;
    // NOP
label_7815c8:
    // 0x7815c8: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x7815c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7815cc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7815ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7815d0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7815d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7815d4: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x7815d4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x7815d8: 0x0  nop
    ctx->pc = 0x7815d8u;
    // NOP
    // 0x7815dc: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7815DCu;
    {
        const bool branch_taken_0x7815dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7815E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7815DCu;
        // 0x7815e0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7815dc) {
            ctx->pc = 0x7815C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7815c8;
        }
    }
    ctx->pc = 0x7815E4u;
label_7815e4:
    // 0x7815e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7815E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7815E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7815E4u;
        // 0x7815e8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7815E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7815ECu;
    // 0x7815ec: 0x0  nop
    ctx->pc = 0x7815ecu;
    // NOP
}
