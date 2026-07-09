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

// Function: sub_0025F558
// Address: 0x25f558 - 0x25f5f0
void sub_0025F558_0x25f558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F558_0x25f558");
#endif

    switch (ctx->pc) {
        case 0x25f598u: goto label_25f598;
        default: break;
    }

    ctx->pc = 0x25f558u;

    // 0x25f558: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25f558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25f55c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f560: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25f560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25f564: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25f564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25f568: 0x245051d0  addiu       $s0, $v0, 0x51D0
    ctx->pc = 0x25f568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 20944));
    // 0x25f56c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25f56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25f570: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25f570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f574: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x25f574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x25f578: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25f578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f57c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25f580: 0x920200a8  lbu         $v0, 0xA8($s0)
    ctx->pc = 0x25f580u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885278u));
    // 0x25f584: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x25f584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x25f588: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x25F588u;
    {
        const bool branch_taken_0x25f588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F588u;
        // 0x25f58c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f588) {
            ctx->pc = 0x25F5D0u;
            goto label_25f5d0;
        }
    }
    ctx->pc = 0x25F590u;
    // 0x25f590: 0xc097d7c  jal         func_25F5F0
    ctx->pc = 0x25F590u;
    SET_GPR_U32(ctx, 31, 0x25F598u);
    ctx->pc = 0x25F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F5F0u, 0x25F590u, 0x25F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F598u;
label_25f598:
    // 0x25f598: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x25F598u;
    {
        const bool branch_taken_0x25f598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f598) {
            ctx->pc = 0x25F59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F598u;
            // 0x25f59c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F5D4u;
            goto label_25f5d4;
        }
    }
    ctx->pc = 0x25F5A0u;
    // 0x25f5a0: 0x920200a8  lbu         $v0, 0xA8($s0)
    ctx->pc = 0x25f5a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x25f5a4: 0xaf92eb60  sw          $s2, -0x14A0($gp)
    ctx->pc = 0x25f5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962016), GPR_U32(ctx, 18));
    // 0x25f5a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x25f5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x25f5ac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x25f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25f5b0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x25f5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x25f5b4: 0x920300a8  lbu         $v1, 0xA8($s0)
    ctx->pc = 0x25f5b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x25f5b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x25f5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x25f5bc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x25f5c0: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x25f5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x25f5c4: 0x920200a8  lbu         $v0, 0xA8($s0)
    ctx->pc = 0x25f5c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x25f5c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25f5cc: 0xa20200a8  sb          $v0, 0xA8($s0)
    ctx->pc = 0x25f5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 168), (uint8_t)GPR_U32(ctx, 2));
label_25f5d0:
    // 0x25f5d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25f5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25f5d4:
    // 0x25f5d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25f5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25f5d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25f5d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f5dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x25f5dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x25F5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5E4u;
        // 0x25f5e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F5ECu;
    // 0x25f5ec: 0x0  nop
    ctx->pc = 0x25f5ecu;
    // NOP
}
