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

// Function: FUN_0024a530
// Address: 0x24a530 - 0x24a590
void FUN_0024a530_0x24a530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a530_0x24a530");
#endif

    switch (ctx->pc) {
        case 0x24a558u: goto label_24a558;
        default: break;
    }

    ctx->pc = 0x24a530u;

    // 0x24a530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24a530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24a534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24a534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24a538: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x24a538u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x24a53c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24a53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24a540: 0x8e024d00  lw          $v0, 0x4D00($s0)
    ctx->pc = 0x24a540u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884D00u));
    // 0x24a544: 0x26114d00  addiu       $s1, $s0, 0x4D00
    ctx->pc = 0x24a544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19712));
    // 0x24a548: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24A548u;
    {
        const bool branch_taken_0x24a548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A548u;
        // 0x24a54c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a548) {
            ctx->pc = 0x24A57Cu;
            goto label_24a57c;
        }
    }
    ctx->pc = 0x24A550u;
    // 0x24a550: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24A550u;
    SET_GPR_U32(ctx, 31, 0x24A558u);
    ctx->pc = 0x24A554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A550u;
    // 0x24a554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24A550u, 0x24A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A558u;
label_24a558:
    // 0x24a558: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24a558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24a55c: 0xae004d00  sw          $zero, 0x4D00($s0)
    ctx->pc = 0x24a55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19712), GPR_U32(ctx, 0));
    // 0x24a560: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24a560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24a564: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24a564u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x24a568: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x24a568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x24a56c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24a570: 0xaf82e4a0  sw          $v0, -0x1B60($gp)
    ctx->pc = 0x24a570u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960288), GPR_U32(ctx, 2));
    // 0x24a574: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x24a574u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a578: 0xa780e49a  sh          $zero, -0x1B66($gp)
    ctx->pc = 0x24a578u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960282), (uint16_t)GPR_U32(ctx, 0));
label_24a57c:
    // 0x24a57c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24a57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a580: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24a580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a588: 0x3e00008  jr          $ra
    ctx->pc = 0x24A588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A588u;
        // 0x24a58c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A590u;
}
