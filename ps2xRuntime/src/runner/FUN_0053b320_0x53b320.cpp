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

// Function: FUN_0053b320
// Address: 0x53b320 - 0x53b3b0
void FUN_0053b320_0x53b320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053b320_0x53b320");
#endif

    switch (ctx->pc) {
        case 0x53b360u: goto label_53b360;
        case 0x53b37cu: goto label_53b37c;
        default: break;
    }

    ctx->pc = 0x53b320u;

    // 0x53b320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53b320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53b324: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b328: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b328u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b32c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x53b32cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x53b330: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53b330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53b334: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x53b334u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53b338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53b338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53b33c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53B33Cu;
    {
        const bool branch_taken_0x53b33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B33Cu;
        // 0x53b340: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b33c) {
            ctx->pc = 0x53B398u;
            goto label_53b398;
        }
    }
    ctx->pc = 0x53B344u;
    // 0x53b344: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b348: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b348u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b34c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x53B34Cu;
    {
        const bool branch_taken_0x53b34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B34Cu;
        // 0x53b350: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b34c) {
            ctx->pc = 0x53B398u;
            goto label_53b398;
        }
    }
    ctx->pc = 0x53B354u;
    // 0x53b354: 0x24110b70  addiu       $s1, $zero, 0xB70
    ctx->pc = 0x53b354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b358: 0x2111818  mult        $v1, $s0, $s1
    ctx->pc = 0x53b358u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53b35c: 0x0  nop
    ctx->pc = 0x53b35cu;
    // NOP
label_53b360:
    // 0x53b360: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b364: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b364u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b368: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x53b368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53b36c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53B36Cu;
    {
        const bool branch_taken_0x53b36c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B36Cu;
        // 0x53b370: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b36c) {
            ctx->pc = 0x53B380u;
            goto label_53b380;
        }
    }
    ctx->pc = 0x53B374u;
    // 0x53b374: 0xc14ebd6  jal         func_53AF58
    ctx->pc = 0x53B374u;
    SET_GPR_U32(ctx, 31, 0x53B37Cu);
    ctx->pc = 0x53B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B374u;
    // 0x53b378: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AF58u, 0x53B374u, 0x53B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B37Cu;
label_53b37c:
    // 0x53b37c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x53b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_53b380:
    // 0x53b380: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b384: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b384u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b388: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x53b388u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53b38c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x53b38cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b390: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x53B390u;
    {
        const bool branch_taken_0x53b390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B390u;
        // 0x53b394: 0x2111818  mult        $v1, $s0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b390) {
            ctx->pc = 0x53B360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b360;
        }
    }
    ctx->pc = 0x53B398u;
label_53b398:
    // 0x53b398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53b398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53b39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b3a4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x53b3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53b3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x53B3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B3A8u;
        // 0x53b3ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B3B0u;
}
