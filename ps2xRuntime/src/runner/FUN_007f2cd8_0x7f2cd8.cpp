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

// Function: FUN_007f2cd8
// Address: 0x7f2cd8 - 0x7f2db0
void FUN_007f2cd8_0x7f2cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f2cd8_0x7f2cd8");
#endif

    ctx->pc = 0x7f2cd8u;

    // 0x7f2cd8: 0x8f831c40  lw          $v1, 0x1C40($gp)
    ctx->pc = 0x7f2cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7f2cdc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7f2cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7f2ce0: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7f2ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7f2ce4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x7f2ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7f2ce8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7f2ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7f2cec: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7f2cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2cf0: 0x240b0044  addiu       $t3, $zero, 0x44
    ctx->pc = 0x7f2cf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7f2cf4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7f2cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7f2cf8: 0x240c0042  addiu       $t4, $zero, 0x42
    ctx->pc = 0x7f2cf8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7f2cfc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7f2cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2d00: 0x3c0d0003  lui         $t5, 0x3
    ctx->pc = 0x7f2d00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)3 << 16));
    // 0x7f2d04: 0x35ad000f  ori         $t5, $t5, 0xF
    ctx->pc = 0x7f2d04u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)15);
    // 0x7f2d08: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x7f2d08u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x7f2d0c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7f2d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7f2d10: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x7f2d10u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
    // 0x7f2d14: 0x24090047  addiu       $t1, $zero, 0x47
    ctx->pc = 0x7f2d14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7f2d18: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x7f2d18u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x7f2d1c: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x7f2d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x7f2d20: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x7f2d20u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x7f2d24: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x7f2d24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7f2d28: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7f2d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7f2d2c: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x7f2d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x7f2d30: 0xfc6b0000  sd          $t3, 0x0($v1)
    ctx->pc = 0x7f2d30u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 11));
    // 0x7f2d34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7f2d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f2d38: 0xfc6c0008  sd          $t4, 0x8($v1)
    ctx->pc = 0x7f2d38u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 12));
    // 0x7f2d3c: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x7f2d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x7f2d40: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7f2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7f2d44: 0x3c0b5000  lui         $t3, 0x5000
    ctx->pc = 0x7f2d44u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)20480 << 16));
    // 0x7f2d48: 0xfc6d0000  sd          $t5, 0x0($v1)
    ctx->pc = 0x7f2d48u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 13));
    // 0x7f2d4c: 0xfc690008  sd          $t1, 0x8($v1)
    ctx->pc = 0x7f2d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 9));
    // 0x7f2d50: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7f2d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7f2d54: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x7f2d54u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x7f2d58: 0xfc6a0000  sd          $t2, 0x0($v1)
    ctx->pc = 0x7f2d58u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 10));
    // 0x7f2d5c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7f2d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7f2d60: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x7f2d60u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
    // 0x7f2d64: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x7f2d64u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x7f2d68: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7f2d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7f2d6c: 0x672023  subu        $a0, $v1, $a3
    ctx->pc = 0x7f2d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7f2d70: 0x661023  subu        $v0, $v1, $a2
    ctx->pc = 0x7f2d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7f2d74: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x7f2d74u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x7f2d78: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7f2d78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7f2d7c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7f2d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7f2d80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7f2d84: 0x852825  or          $a1, $a0, $a1
    ctx->pc = 0x7f2d84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x7f2d88: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7f2d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7f2d8c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x7f2d8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x7f2d90: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x7f2d90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f2d94: 0x8b2025  or          $a0, $a0, $t3
    ctx->pc = 0x7f2d94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 11));
    // 0x7f2d98: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x7f2d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x7f2d9c: 0xace4000c  sw          $a0, 0xC($a3)
    ctx->pc = 0x7f2d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 4));
    // 0x7f2da0: 0xfce50000  sd          $a1, 0x0($a3)
    ctx->pc = 0x7f2da0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 5));
    // 0x7f2da4: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x7f2da4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x7f2da8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F2DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2DA8u;
        // 0x7f2dac: 0xaf831c40  sw          $v1, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F2DB0u;
}
