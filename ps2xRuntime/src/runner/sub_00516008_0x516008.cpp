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

// Function: sub_00516008
// Address: 0x516008 - 0x516060
void sub_00516008_0x516008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00516008_0x516008");
#endif

    switch (ctx->pc) {
        case 0x516054u: goto label_516054;
        default: break;
    }

    ctx->pc = 0x516008u;

label_516008:
    // 0x516008: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x516008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x51600c: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x51600Cu;
    {
        const bool branch_taken_0x51600c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x51600c) {
            ctx->pc = 0x516034u;
            goto label_516034;
        }
    }
    ctx->pc = 0x516014u;
    // 0x516014: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x516014u;
    {
        const bool branch_taken_0x516014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x516018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516014u;
        // 0x516018: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516014) {
            ctx->pc = 0x516034u;
            goto label_516034;
        }
    }
    ctx->pc = 0x51601Cu;
    // 0x51601c: 0x3c01465e  lui         $at, 0x465E
    ctx->pc = 0x51601cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18014 << 16));
    // 0x516020: 0x3421ebb7  ori         $at, $at, 0xEBB7
    ctx->pc = 0x516020u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60343);
    // 0x516024: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516028: 0x0  nop
    ctx->pc = 0x516028u;
    // NOP
    // 0x51602c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51602cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x516030: 0xe7804fc4  swc1        $f0, 0x4FC4($gp)
    ctx->pc = 0x516030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20420), bits); }
label_516034:
    // 0x516034: 0x3e00008  jr          $ra
    ctx->pc = 0x516034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51603Cu;
    // 0x51603c: 0x0  nop
    ctx->pc = 0x51603cu;
    // NOP
    // 0x516040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x516040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x516044: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x516044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x516048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51604c: 0xc145802  jal         func_516008
    ctx->pc = 0x51604Cu;
    SET_GPR_U32(ctx, 31, 0x516054u);
    ctx->pc = 0x516050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51604Cu;
    // 0x516050: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x516008u;
    goto label_516008;
    ctx->pc = 0x516054u;
label_516054:
    // 0x516054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x516054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x516058: 0x3e00008  jr          $ra
    ctx->pc = 0x516058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516058u;
        // 0x51605c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516060u;
}
