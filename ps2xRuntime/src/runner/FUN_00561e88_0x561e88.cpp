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

// Function: FUN_00561e88
// Address: 0x561e88 - 0x561f00
void FUN_00561e88_0x561e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561e88_0x561e88");
#endif

    switch (ctx->pc) {
        case 0x561eb4u: goto label_561eb4;
        case 0x561ec8u: goto label_561ec8;
        case 0x561ee0u: goto label_561ee0;
        default: break;
    }

    ctx->pc = 0x561e88u;

    // 0x561e88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x561e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x561e8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x561e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x561e90: 0x8c84278c  lw          $a0, 0x278C($a0)
    ctx->pc = 0x561e90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91278Cu));
    // 0x561e94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x561e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x561e98: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x561e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x561e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561ea0: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x561ea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x561ea4: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x561EA4u;
    {
        const bool branch_taken_0x561ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x561EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561EA4u;
        // 0x561ea8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561ea4) {
            ctx->pc = 0x561EECu;
            goto label_561eec;
        }
    }
    ctx->pc = 0x561EACu;
    // 0x561eac: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x561EACu;
    SET_GPR_U32(ctx, 31, 0x561EB4u);
    ctx->pc = 0x561EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561EACu;
    // 0x561eb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x561EACu, 0x561EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561EB4u;
label_561eb4:
    // 0x561eb4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x561EB4u;
    {
        const bool branch_taken_0x561eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561EB4u;
        // 0x561eb8: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561eb4) {
            ctx->pc = 0x561EECu;
            goto label_561eec;
        }
    }
    ctx->pc = 0x561EBCu;
    // 0x561ebc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x561ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561ec0: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x561EC0u;
    SET_GPR_U32(ctx, 31, 0x561EC8u);
    ctx->pc = 0x561EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561EC0u;
    // 0x561ec4: 0x90440018  lbu         $a0, 0x18($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x561EC0u, 0x561EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561EC8u;
label_561ec8:
    // 0x561ec8: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561EC8u;
    {
        const bool branch_taken_0x561ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x561ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561EC8u;
        // 0x561ecc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561ec8) {
            ctx->pc = 0x561EF0u;
            goto label_561ef0;
        }
    }
    ctx->pc = 0x561ED0u;
    // 0x561ed0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x561ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x561ed4: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x561ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x561ed8: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x561ED8u;
    SET_GPR_U32(ctx, 31, 0x561EE0u);
    ctx->pc = 0x561EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561ED8u;
    // 0x561edc: 0x90440018  lbu         $a0, 0x18($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x561ED8u, 0x561EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561EE0u;
label_561ee0:
    // 0x561ee0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x561ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x561ee4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x561ee4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x561ee8: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x561ee8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_561eec:
    // 0x561eec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x561eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_561ef0:
    // 0x561ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561ef4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x561ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x561ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x561EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561EF8u;
        // 0x561efc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561F00u;
}
