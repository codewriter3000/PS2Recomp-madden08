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

// Function: FUN_0053b650
// Address: 0x53b650 - 0x53b6d8
void FUN_0053b650_0x53b650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053b650_0x53b650");
#endif

    switch (ctx->pc) {
        case 0x53b690u: goto label_53b690;
        case 0x53b6a4u: goto label_53b6a4;
        default: break;
    }

    ctx->pc = 0x53b650u;

    // 0x53b650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53b654: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b658: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b658u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b65c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x53b65cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x53b660: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53b660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53b664: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x53b664u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53b668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53b668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53b66c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x53B66Cu;
    {
        const bool branch_taken_0x53b66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B66Cu;
        // 0x53b670: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b66c) {
            ctx->pc = 0x53B6C0u;
            goto label_53b6c0;
        }
    }
    ctx->pc = 0x53B674u;
    // 0x53b674: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b678: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b678u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b67c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x53B67Cu;
    {
        const bool branch_taken_0x53b67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B67Cu;
        // 0x53b680: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b67c) {
            ctx->pc = 0x53B6C0u;
            goto label_53b6c0;
        }
    }
    ctx->pc = 0x53B684u;
    // 0x53b684: 0x24110b70  addiu       $s1, $zero, 0xB70
    ctx->pc = 0x53b684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b688: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x53b688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53b68c: 0x0  nop
    ctx->pc = 0x53b68cu;
    // NOP
label_53b690:
    // 0x53b690: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53b690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53b694: 0x8c842758  lw          $a0, 0x2758($a0)
    ctx->pc = 0x53b694u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912758u));
    // 0x53b698: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53b698u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53b69c: 0xc14ed0a  jal         func_53B428
    ctx->pc = 0x53B69Cu;
    SET_GPR_U32(ctx, 31, 0x53B6A4u);
    ctx->pc = 0x53B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B69Cu;
    // 0x53b6a0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B428u, 0x53B69Cu, 0x53B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B6A4u;
label_53b6a4:
    // 0x53b6a4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x53b6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53b6a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b6ac: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b6acu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b6b0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x53b6b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53b6b4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x53b6b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b6b8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x53B6B8u;
    {
        const bool branch_taken_0x53b6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B6B8u;
        // 0x53b6bc: 0x2111018  mult        $v0, $s0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b6b8) {
            ctx->pc = 0x53B690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b690;
        }
    }
    ctx->pc = 0x53B6C0u;
label_53b6c0:
    // 0x53b6c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53b6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b6c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53b6c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b6cc: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x53b6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53b6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x53B6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B6D0u;
        // 0x53b6d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B6D8u;
}
