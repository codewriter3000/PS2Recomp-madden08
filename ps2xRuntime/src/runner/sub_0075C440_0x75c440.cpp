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

// Function: sub_0075C440
// Address: 0x75c440 - 0x75c4e0
void sub_0075C440_0x75c440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075C440_0x75c440");
#endif

    switch (ctx->pc) {
        case 0x75c474u: goto label_75c474;
        case 0x75c488u: goto label_75c488;
        case 0x75c494u: goto label_75c494;
        case 0x75c4acu: goto label_75c4ac;
        default: break;
    }

    ctx->pc = 0x75c440u;

    // 0x75c440: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x75c440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x75c444: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x75c444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x75c448: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x75c448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x75c44c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x75c44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c450: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x75c450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x75c454: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x75c454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x75c458: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x75c458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x75c45c: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x75c45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x75c460: 0x96130000  lhu         $s3, 0x0($s0)
    ctx->pc = 0x75c460u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75c464: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x75C464u;
    {
        const bool branch_taken_0x75c464 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C464u;
        // 0x75c468: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c464) {
            ctx->pc = 0x75C4BCu;
            goto label_75c4bc;
        }
    }
    ctx->pc = 0x75C46Cu;
    // 0x75c46c: 0xc1d70c2  jal         func_75C308
    ctx->pc = 0x75C46Cu;
    SET_GPR_U32(ctx, 31, 0x75C474u);
    ctx->pc = 0x75C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C46Cu;
    // 0x75c470: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C308u, 0x75C46Cu, 0x75C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C474u;
label_75c474:
    // 0x75c474: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x75c474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75c478: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x75c478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x75c47c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x75C47Cu;
    {
        const bool branch_taken_0x75c47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C47Cu;
        // 0x75c480: 0x26110030  addiu       $s1, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c47c) {
            ctx->pc = 0x75C4BCu;
            goto label_75c4bc;
        }
    }
    ctx->pc = 0x75C484u;
    // 0x75c484: 0x26100034  addiu       $s0, $s0, 0x34
    ctx->pc = 0x75c484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_75c488:
    // 0x75c488: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75c488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c48c: 0xc1d70c2  jal         func_75C308
    ctx->pc = 0x75C48Cu;
    SET_GPR_U32(ctx, 31, 0x75C494u);
    ctx->pc = 0x75C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C48Cu;
    // 0x75c490: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C308u, 0x75C48Cu, 0x75C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C494u;
label_75c494:
    // 0x75c494: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x75c494u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x75c498: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x75c498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x75c49c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x75c49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c4a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75c4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c4a4: 0xc1d70f6  jal         func_75C3D8
    ctx->pc = 0x75C4A4u;
    SET_GPR_U32(ctx, 31, 0x75C4ACu);
    ctx->pc = 0x75C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C4A4u;
    // 0x75c4a8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C3D8u, 0x75C4A4u, 0x75C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C4ACu;
label_75c4ac:
    // 0x75c4ac: 0x2610002c  addiu       $s0, $s0, 0x2C
    ctx->pc = 0x75c4acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x75c4b0: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x75c4b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x75c4b4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x75C4B4u;
    {
        const bool branch_taken_0x75c4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C4B4u;
        // 0x75c4b8: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c4b4) {
            ctx->pc = 0x75C488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75c488;
        }
    }
    ctx->pc = 0x75C4BCu;
label_75c4bc:
    // 0x75c4bc: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x75c4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x75c4c0: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x75c4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x75c4c4: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x75c4c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x75c4c8: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x75c4c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x75c4cc: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x75c4ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x75c4d0: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x75c4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x75c4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x75C4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C4D4u;
        // 0x75c4d8: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C4DCu;
    // 0x75c4dc: 0x0  nop
    ctx->pc = 0x75c4dcu;
    // NOP
}
