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

// Function: sub_00302AF8
// Address: 0x302af8 - 0x302b80
void sub_00302AF8_0x302af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302AF8_0x302af8");
#endif

    switch (ctx->pc) {
        case 0x302b18u: goto label_302b18;
        case 0x302b4cu: goto label_302b4c;
        case 0x302b5cu: goto label_302b5c;
        default: break;
    }

    ctx->pc = 0x302af8u;

    // 0x302af8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x302af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x302afc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x302afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x302b00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x302b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x302b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x302b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x302b08: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x302b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x302b0c: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x302b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x302b10: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x302B10u;
    {
        const bool branch_taken_0x302b10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x302b10) {
            ctx->pc = 0x302B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302B10u;
            // 0x302b14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302B6Cu;
            goto label_302b6c;
        }
    }
    ctx->pc = 0x302B18u;
label_302b18:
    // 0x302b18: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x302B18u;
    {
        const bool branch_taken_0x302b18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x302B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B18u;
        // 0x302b1c: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302b18) {
            ctx->pc = 0x302B5Cu;
            goto label_302b5c;
        }
    }
    ctx->pc = 0x302B20u;
    // 0x302b20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x302b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x302b24: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x302b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x302b28: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x302b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x302b2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x302B2Cu;
    {
        const bool branch_taken_0x302b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B2Cu;
        // 0x302b30: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302b2c) {
            ctx->pc = 0x302B50u;
            goto label_302b50;
        }
    }
    ctx->pc = 0x302B34u;
    // 0x302b34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x302b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b38: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x302b38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x302b3c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x302b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x302b40: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x302b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x302b44: 0xc0c9f0e  jal         func_327C38
    ctx->pc = 0x302B44u;
    SET_GPR_U32(ctx, 31, 0x302B4Cu);
    ctx->pc = 0x302B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302B44u;
    // 0x302b48: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327C38u, 0x302B44u, 0x302B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302B4Cu;
label_302b4c:
    // 0x302b4c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x302b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_302b50:
    // 0x302b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b54: 0xc0c9f18  jal         func_327C60
    ctx->pc = 0x302B54u;
    SET_GPR_U32(ctx, 31, 0x302B5Cu);
    ctx->pc = 0x302B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302B54u;
    // 0x302b58: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327C60u, 0x302B54u, 0x302B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302B5Cu;
label_302b5c:
    // 0x302b5c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x302b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b60: 0x1600ffed  bnez        $s0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x302B60u;
    {
        const bool branch_taken_0x302b60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x302b60) {
            ctx->pc = 0x302B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_302b18;
        }
    }
    ctx->pc = 0x302B68u;
    // 0x302b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x302b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_302b6c:
    // 0x302b6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x302b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x302b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x302b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302b74: 0x3e00008  jr          $ra
    ctx->pc = 0x302B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B74u;
        // 0x302b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302B7Cu;
    // 0x302b7c: 0x0  nop
    ctx->pc = 0x302b7cu;
    // NOP
}
