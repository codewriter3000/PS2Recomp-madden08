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

// Function: sub_006C6918
// Address: 0x6c6918 - 0x6c69a0
void sub_006C6918_0x6c6918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C6918_0x6c6918");
#endif

    switch (ctx->pc) {
        case 0x6c6940u: goto label_6c6940;
        case 0x6c6978u: goto label_6c6978;
        case 0x6c6984u: goto label_6c6984;
        default: break;
    }

    ctx->pc = 0x6c6918u;

    // 0x6c6918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c6918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c691c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c691cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c6920: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6c6920u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6c6924: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c6924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c6928: 0x8e02c9c8  lw          $v0, -0x3638($s0)
    ctx->pc = 0x6c6928u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C9C8u));
    // 0x6c692c: 0x2611c9c8  addiu       $s1, $s0, -0x3638
    ctx->pc = 0x6c692cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953416));
    // 0x6c6930: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C6930u;
    {
        const bool branch_taken_0x6c6930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6930u;
        // 0x6c6934: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6930) {
            ctx->pc = 0x6C695Cu;
            goto label_6c695c;
        }
    }
    ctx->pc = 0x6C6938u;
    // 0x6c6938: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C6938u;
    SET_GPR_U32(ctx, 31, 0x6C6940u);
    ctx->pc = 0x6C693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6938u;
    // 0x6c693c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C6938u, 0x6C6940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6940u;
label_6c6940:
    // 0x6c6940: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c6940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c6944: 0xae00c9c8  sw          $zero, -0x3638($s0)
    ctx->pc = 0x6c6944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953416), GPR_U32(ctx, 0));
    // 0x6c6948: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c6948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c694c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6c694cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6c6950: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6c6950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6c6954: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6c6954u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c6958: 0xa780bc4e  sh          $zero, -0x43B2($gp)
    ctx->pc = 0x6c6958u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949966), (uint16_t)GPR_U32(ctx, 0));
label_6c695c:
    // 0x6c695c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6c695cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6c6960: 0x8f82bb64  lw          $v0, -0x449C($gp)
    ctx->pc = 0x6c6960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    // 0x6c6964: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6c6964u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6c6968: 0x50500008  beql        $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C6968u;
    {
        const bool branch_taken_0x6c6968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6c6968) {
            ctx->pc = 0x6C696Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C6968u;
            // 0x6c696c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C698Cu;
            goto label_6c698c;
        }
    }
    ctx->pc = 0x6C6970u;
    // 0x6c6970: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6C6970u;
    SET_GPR_U32(ctx, 31, 0x6C6978u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6C6970u, 0x6C6978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6978u;
label_6c6978:
    // 0x6c6978: 0x8f85bb64  lw          $a1, -0x449C($gp)
    ctx->pc = 0x6c6978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    // 0x6c697c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6C697Cu;
    SET_GPR_U32(ctx, 31, 0x6C6984u);
    ctx->pc = 0x6C6980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C697Cu;
    // 0x6c6980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6C697Cu, 0x6C6984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6984u;
label_6c6984:
    // 0x6c6984: 0xaf90bb64  sw          $s0, -0x449C($gp)
    ctx->pc = 0x6c6984u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949732), GPR_U32(ctx, 16));
    // 0x6c6988: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c6988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6c698c:
    // 0x6c698c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c698cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c6990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6994: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6994u;
        // 0x6c6998: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C699Cu;
    // 0x6c699c: 0x0  nop
    ctx->pc = 0x6c699cu;
    // NOP
}
