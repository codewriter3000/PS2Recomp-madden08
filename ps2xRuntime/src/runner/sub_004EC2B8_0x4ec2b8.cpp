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

// Function: sub_004EC2B8
// Address: 0x4ec2b8 - 0x4ec338
void sub_004EC2B8_0x4ec2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EC2B8_0x4ec2b8");
#endif

    switch (ctx->pc) {
        case 0x4ec2e8u: goto label_4ec2e8;
        case 0x4ec2f4u: goto label_4ec2f4;
        case 0x4ec310u: goto label_4ec310;
        case 0x4ec31cu: goto label_4ec31c;
        default: break;
    }

    ctx->pc = 0x4ec2b8u;

    // 0x4ec2b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ec2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ec2bc: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x4ec2bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ec2c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4ec2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ec2c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ec2c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec2c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4ec2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4ec2cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec2d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4ec2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4ec2d8: 0x8e12032c  lw          $s2, 0x32C($s0)
    ctx->pc = 0x4ec2d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ec2dc: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4ec2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ec2e0: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4EC2E0u;
    SET_GPR_U32(ctx, 31, 0x4EC2E8u);
    ctx->pc = 0x4EC2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC2E0u;
    // 0x4ec2e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4EC2E0u, 0x4EC2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC2E8u;
label_4ec2e8:
    // 0x4ec2e8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4ec2e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4ec2ec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4EC2ECu;
    SET_GPR_U32(ctx, 31, 0x4EC2F4u);
    ctx->pc = 0x4EC2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC2ECu;
    // 0x4ec2f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4EC2ECu, 0x4EC2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC2F4u;
label_4ec2f4:
    // 0x4ec2f4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ec2f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ec2f8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EC2F8u;
    {
        const bool branch_taken_0x4ec2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC2F8u;
        // 0x4ec2fc: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec2f8) {
            ctx->pc = 0x4EC31Cu;
            goto label_4ec31c;
        }
    }
    ctx->pc = 0x4EC300u;
    // 0x4ec300: 0x2301018  mult        $v0, $s1, $s0
    ctx->pc = 0x4ec300u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ec304: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x4ec304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4ec308: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4EC308u;
    SET_GPR_U32(ctx, 31, 0x4EC310u);
    ctx->pc = 0x4EC30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC308u;
    // 0x4ec30c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4EC308u, 0x4EC310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC310u;
label_4ec310:
    // 0x4ec310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec314: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4EC314u;
    SET_GPR_U32(ctx, 31, 0x4EC31Cu);
    ctx->pc = 0x4EC318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC314u;
    // 0x4ec318: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4EC314u, 0x4EC31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC31Cu;
label_4ec31c:
    // 0x4ec31c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ec31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ec320: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ec320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec324: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4ec324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec32c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC32Cu;
        // 0x4ec330: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC334u;
    // 0x4ec334: 0x0  nop
    ctx->pc = 0x4ec334u;
    // NOP
}
