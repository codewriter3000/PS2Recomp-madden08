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

// Function: FUN_00741f20
// Address: 0x741f20 - 0x741fa0
void FUN_00741f20_0x741f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741f20_0x741f20");
#endif

    switch (ctx->pc) {
        case 0x741f48u: goto label_741f48;
        default: break;
    }

    ctx->pc = 0x741f20u;

    // 0x741f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x741f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x741f24: 0x8f85cd6c  lw          $a1, -0x3294($gp)
    ctx->pc = 0x741f24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x741f28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x741f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x741f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741f30: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x741f30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x741f34: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x741f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x741f38: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x741f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x741f3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x741f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x741f40: 0xc1f0b00  jal         func_7C2C00
    ctx->pc = 0x741F40u;
    SET_GPR_U32(ctx, 31, 0x741F48u);
    ctx->pc = 0x741F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741F40u;
    // 0x741f44: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C00u, 0x741F40u, 0x741F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741F48u;
label_741f48:
    // 0x741f48: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x741F48u;
    {
        const bool branch_taken_0x741f48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x741F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741F48u;
        // 0x741f4c: 0x8f82cd6c  lw          $v0, -0x3294($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741f48) {
            ctx->pc = 0x741F6Cu;
            goto label_741f6c;
        }
    }
    ctx->pc = 0x741F50u;
    // 0x741f50: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x741f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x741f54: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x741f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x741f58: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x741f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x741f5c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x741f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x741f60: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x741f60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x741f64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x741F64u;
    {
        const bool branch_taken_0x741f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741F64u;
        // 0x741f68: 0xac44000c  sw          $a0, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741f64) {
            ctx->pc = 0x741F90u;
            goto label_741f90;
        }
    }
    ctx->pc = 0x741F6Cu;
label_741f6c:
    // 0x741f6c: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x741f6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x741f70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x741F70u;
    {
        const bool branch_taken_0x741f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741F70u;
        // 0x741f74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741f70) {
            ctx->pc = 0x741F94u;
            goto label_741f94;
        }
    }
    ctx->pc = 0x741F78u;
    // 0x741f78: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x741f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x741f7c: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x741f7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x741f80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x741f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x741f84: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x741F84u;
    {
        const bool branch_taken_0x741f84 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x741F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741F84u;
        // 0x741f88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741f84) {
            ctx->pc = 0x741F98u;
            goto label_741f98;
        }
    }
    ctx->pc = 0x741F8Cu;
    // 0x741f8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x741f8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_741f90:
    // 0x741f90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x741f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_741f94:
    // 0x741f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_741f98:
    // 0x741f98: 0x3e00008  jr          $ra
    ctx->pc = 0x741F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741F98u;
        // 0x741f9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741FA0u;
}
