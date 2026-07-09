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

// Function: FUN_00839ed8
// Address: 0x839ed8 - 0x839f60
void FUN_00839ed8_0x839ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00839ed8_0x839ed8");
#endif

    switch (ctx->pc) {
        case 0x839f04u: goto label_839f04;
        case 0x839f34u: goto label_839f34;
        default: break;
    }

    ctx->pc = 0x839ed8u;

    // 0x839ed8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x839ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x839edc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x839edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x839ee0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x839ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x839ee4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x839ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839ee8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x839ee8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839eec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x839eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x839ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x839ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839ef4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x839ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x839ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x839ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x839efc: 0xc20e7d8  jal         func_839F60
    ctx->pc = 0x839EFCu;
    SET_GPR_U32(ctx, 31, 0x839F04u);
    ctx->pc = 0x839F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839EFCu;
    // 0x839f00: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839F60u, 0x839EFCu, 0x839F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839F04u;
label_839f04:
    // 0x839f04: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x839F04u;
    {
        const bool branch_taken_0x839f04 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x839F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839F04u;
        // 0x839f08: 0x3c100095  lui         $s0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839f04) {
            ctx->pc = 0x839F14u;
            goto label_839f14;
        }
    }
    ctx->pc = 0x839F0Cu;
    // 0x839f0c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x839F0Cu;
    {
        const bool branch_taken_0x839f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839F0Cu;
        // 0x839f10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839f0c) {
            ctx->pc = 0x839F40u;
            goto label_839f40;
        }
    }
    ctx->pc = 0x839F14u;
label_839f14:
    // 0x839f14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x839f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839f18: 0x261001f8  addiu       $s0, $s0, 0x1F8
    ctx->pc = 0x839f18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 504));
    // 0x839f1c: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x839f1cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x839f20: 0x8e0201d8  lw          $v0, 0x1D8($s0)
    ctx->pc = 0x839f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x839f24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x839f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839f28: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x839f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x839f2c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x839F2Cu;
    SET_GPR_U32(ctx, 31, 0x839F34u);
    ctx->pc = 0x839F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839F2Cu;
    // 0x839f30: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x839F2Cu, 0x839F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839F34u;
label_839f34:
    // 0x839f34: 0x8e0301d8  lw          $v1, 0x1D8($s0)
    ctx->pc = 0x839f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x839f38: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x839f38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x839f3c: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x839f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_839f40:
    // 0x839f40: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x839f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839f44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x839f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x839f48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x839f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x839f4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x839f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839f50: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x839f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x839f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x839f58: 0x3e00008  jr          $ra
    ctx->pc = 0x839F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839F58u;
        // 0x839f5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839F60u;
}
