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

// Function: FUN_00281088
// Address: 0x281088 - 0x2810e8
void FUN_00281088_0x281088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281088_0x281088");
#endif

    switch (ctx->pc) {
        case 0x2810c8u: goto label_2810c8;
        default: break;
    }

    ctx->pc = 0x281088u;

    // 0x281088: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x281088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28108c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28108cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x281090: 0x248356d8  addiu       $v1, $a0, 0x56D8
    ctx->pc = 0x281090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22232));
    // 0x281094: 0xac8056d8  sw          $zero, 0x56D8($a0)
    ctx->pc = 0x281094u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8856D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8856D8u, _value); } while (0);
    // 0x281098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x281098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28109c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28109cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2810a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2810a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2810a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2810a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2810a8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2810a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8856E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8856E0u, _value); } while (0);
    // 0x2810ac: 0x24a53278  addiu       $a1, $a1, 0x3278
    ctx->pc = 0x2810acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12920));
    // 0x2810b0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2810b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2810b4: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2810b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8856DCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8856DCu, _value); } while (0);
    // 0x2810b8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x2810b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8856E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8856E4u, _value); } while (0);
    // 0x2810bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2810bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2810c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2810C0u;
    SET_GPR_U32(ctx, 31, 0x2810C8u);
    ctx->pc = 0x2810C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2810C0u;
    // 0x2810c4: 0xaf80f428  sw          $zero, -0xBD8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2810C0u, 0x2810C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2810C8u;
label_2810c8:
    // 0x2810c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2810C8u;
    {
        const bool branch_taken_0x2810c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2810CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2810C8u;
        // 0x2810cc: 0x8f82f428  lw          $v0, -0xBD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2810c8) {
            ctx->pc = 0x2810DCu;
            goto label_2810dc;
        }
    }
    ctx->pc = 0x2810D0u;
    // 0x2810d0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2810d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2810d4: 0xaf82f428  sw          $v0, -0xBD8($gp)
    ctx->pc = 0x2810d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964264), GPR_U32(ctx, 2));
    // 0x2810d8: 0x8f82f428  lw          $v0, -0xBD8($gp)
    ctx->pc = 0x2810d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964264)));
label_2810dc:
    // 0x2810dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2810dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2810e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2810E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2810E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2810E0u;
        // 0x2810e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2810E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2810E8u;
}
