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

// Function: FUN_003a7968
// Address: 0x3a7968 - 0x3a79cc
void FUN_003a7968_0x3a7968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a7968_0x3a7968");
#endif

    switch (ctx->pc) {
        case 0x3a7998u: goto label_3a7998;
        case 0x3a79a4u: goto label_3a79a4;
        case 0x3a79b8u: goto label_3a79b8;
        default: break;
    }

    ctx->pc = 0x3a7968u;

    // 0x3a7968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a796c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a796cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7970: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7974: 0x2442fc98  addiu       $v0, $v0, -0x368
    ctx->pc = 0x3a7974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966424));
    // 0x3a7978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a797c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a797cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7988: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a7988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a798c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a798cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a7990: 0xc0e9e7e  jal         func_3A79F8
    ctx->pc = 0x3A7990u;
    SET_GPR_U32(ctx, 31, 0x3A7998u);
    ctx->pc = 0x3A7994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7990u;
    // 0x3a7994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A79F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A79F8u, 0x3A7990u, 0x3A7998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7998u;
label_3a7998:
    // 0x3a7998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a7998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a799c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A799Cu;
    SET_GPR_U32(ctx, 31, 0x3A79A4u);
    ctx->pc = 0x3A79A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A799Cu;
    // 0x3a79a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A799Cu, 0x3A79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A79A4u;
label_3a79a4:
    // 0x3a79a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a79a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a79a8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A79A8u;
    {
        const bool branch_taken_0x3a79a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79A8u;
        // 0x3a79ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a79a8) {
            ctx->pc = 0x3A79B8u;
            goto label_3a79b8;
        }
    }
    ctx->pc = 0x3A79B0u;
    // 0x3a79b0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A79B0u;
    SET_GPR_U32(ctx, 31, 0x3A79B8u);
    ctx->pc = 0x3A79B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A79B0u;
    // 0x3a79b4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A79B0u, 0x3A79B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A79B8u;
label_3a79b8:
    // 0x3a79b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a79b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a79bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a79bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a79c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a79c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a79c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A79C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79C4u;
        // 0x3a79c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A79C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A79CCu;
}
