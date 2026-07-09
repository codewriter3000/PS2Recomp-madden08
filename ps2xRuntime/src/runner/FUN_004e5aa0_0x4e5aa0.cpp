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

// Function: FUN_004e5aa0
// Address: 0x4e5aa0 - 0x4e5b04
void FUN_004e5aa0_0x4e5aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e5aa0_0x4e5aa0");
#endif

    switch (ctx->pc) {
        case 0x4e5ae4u: goto label_4e5ae4;
        default: break;
    }

    ctx->pc = 0x4e5aa0u;

    // 0x4e5aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e5aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e5aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5aa8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e5aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e5aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e5ab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e5ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ab4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4e5ab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e5ab8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E5AB8u;
    {
        const bool branch_taken_0x4e5ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e5ab8) {
            ctx->pc = 0x4E5ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5AB8u;
            // 0x4e5abc: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5AD4u;
            goto label_4e5ad4;
        }
    }
    ctx->pc = 0x4E5AC0u;
    // 0x4e5ac0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5ac4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x4e5ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4e5ac8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e5ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e5acc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e5accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e5ad0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4e5ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4e5ad4:
    // 0x4e5ad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e5ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ad8: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x4e5ad8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4e5adc: 0xc139564  jal         func_4E5590
    ctx->pc = 0x4E5ADCu;
    SET_GPR_U32(ctx, 31, 0x4E5AE4u);
    ctx->pc = 0x4E5AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5ADCu;
    // 0x4e5ae0: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5590u, 0x4E5ADCu, 0x4E5AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5AE4u;
label_4e5ae4:
    // 0x4e5ae4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e5ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e5ae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e5ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e5aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e5aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5af4: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x4e5af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x4e5af8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e5af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5afc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5AFCu;
        // 0x4e5b00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5B04u;
}
