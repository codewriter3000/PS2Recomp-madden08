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

// Function: FUN_003e0f30
// Address: 0x3e0f30 - 0x3e0fb0
void FUN_003e0f30_0x3e0f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0f30_0x3e0f30");
#endif

    switch (ctx->pc) {
        case 0x3e0f6cu: goto label_3e0f6c;
        default: break;
    }

    ctx->pc = 0x3e0f30u;

    // 0x3e0f30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e0f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e0f34: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e0f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0f38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e0f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e0f3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3e0f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e0f40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e0f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0f44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e0f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e0f48: 0xa6000002  sh          $zero, 0x2($s0)
    ctx->pc = 0x3e0f48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x3e0f4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e0f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0f50: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3e0f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x3e0f54: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x3e0f54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x3e0f58: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3e0f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x3e0f5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e0f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0f60: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3e0f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3e0f64: 0xc0f83ec  jal         func_3E0FB0
    ctx->pc = 0x3E0F64u;
    SET_GPR_U32(ctx, 31, 0x3E0F6Cu);
    ctx->pc = 0x3E0F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0F64u;
    // 0x3e0f68: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0FB0u, 0x3E0F64u, 0x3E0F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0F6Cu;
label_3e0f6c:
    // 0x3e0f6c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3e0f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e0f70: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x3e0f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3e0f74: 0xa2030007  sb          $v1, 0x7($s0)
    ctx->pc = 0x3e0f74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0f78: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x3e0f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3e0f7c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x3e0f7cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3e0f80: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x3e0f80u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3e0f84: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x3e0f84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0f88: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x3e0f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3e0f8c: 0xa2050003  sb          $a1, 0x3($s0)
    ctx->pc = 0x3e0f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x3e0f90: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x3e0f90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0f94: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x3e0f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3e0f98: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x3e0f98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x3e0f9c: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x3e0f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0fa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e0fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e0fa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e0fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0FA8u;
        // 0x3e0fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0FB0u;
}
