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

// Function: FUN_0075fe20
// Address: 0x75fe20 - 0x75feb8
void FUN_0075fe20_0x75fe20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075fe20_0x75fe20");
#endif

    switch (ctx->pc) {
        case 0x75fe30u: goto label_75fe30;
        default: break;
    }

    ctx->pc = 0x75fe20u;

    // 0x75fe20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75fe24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75fe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75fe28: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x75FE28u;
    SET_GPR_U32(ctx, 31, 0x75FE30u);
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x75FE28u, 0x75FE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FE30u;
label_75fe30:
    // 0x75fe30: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x75fe30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75fe34: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x75fe34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x75fe38: 0x24470030  addiu       $a3, $v0, 0x30
    ctx->pc = 0x75fe38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x75fe3c: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x75fe3cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x75fe40: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x75fe40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75fe44: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x75fe44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x75fe48: 0xe22823  subu        $a1, $a3, $v0
    ctx->pc = 0x75fe48u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x75fe4c: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x75fe4cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x75fe50: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x75fe50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x75fe54: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x75fe54u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x75fe58: 0xe42023  subu        $a0, $a3, $a0
    ctx->pc = 0x75fe58u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x75fe5c: 0x9cc8d8b0  lwu         $t0, -0x2750($a2)
    ctx->pc = 0x75fe5cu;
    SET_GPR_U32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 6), 4294957232)));
    // 0x75fe60: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x75fe60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x75fe64: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x75fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x75fe68: 0x3c065000  lui         $a2, 0x5000
    ctx->pc = 0x75fe68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20480 << 16));
    // 0x75fe6c: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x75fe6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x75fe70: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x75fe70u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x75fe74: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x75fe74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x75fe78: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x75fe78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x75fe7c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x75fe7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x75fe80: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x75fe80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x75fe84: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x75fe84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x75fe88: 0x2406003d  addiu       $a2, $zero, 0x3D
    ctx->pc = 0x75fe88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x75fe8c: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x75fe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x75fe90: 0xfc480020  sd          $t0, 0x20($v0)
    ctx->pc = 0x75fe90u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 8));
    // 0x75fe94: 0xfc460028  sd          $a2, 0x28($v0)
    ctx->pc = 0x75fe94u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 6));
    // 0x75fe98: 0xa4440010  sh          $a0, 0x10($v0)
    ctx->pc = 0x75fe98u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x75fe9c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x75fe9cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x75fea0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x75fea0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x75fea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75fea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75fea8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75fea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75feac: 0xac27f3b0  sw          $a3, -0xC50($at)
    ctx->pc = 0x75feacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x75feb0: 0x3e00008  jr          $ra
    ctx->pc = 0x75FEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FEB0u;
        // 0x75feb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75FEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75FEB8u;
}
