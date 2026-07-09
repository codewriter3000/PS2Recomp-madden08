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

// Function: FUN_0039d120
// Address: 0x39d120 - 0x39d180
void FUN_0039d120_0x39d120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d120_0x39d120");
#endif

    switch (ctx->pc) {
        case 0x39d120u: goto label_39d120;
        case 0x39d124u: goto label_39d124;
        case 0x39d128u: goto label_39d128;
        case 0x39d12cu: goto label_39d12c;
        case 0x39d130u: goto label_39d130;
        case 0x39d134u: goto label_39d134;
        case 0x39d138u: goto label_39d138;
        case 0x39d13cu: goto label_39d13c;
        case 0x39d140u: goto label_39d140;
        case 0x39d144u: goto label_39d144;
        case 0x39d148u: goto label_39d148;
        case 0x39d14cu: goto label_39d14c;
        case 0x39d150u: goto label_39d150;
        case 0x39d154u: goto label_39d154;
        case 0x39d158u: goto label_39d158;
        case 0x39d15cu: goto label_39d15c;
        case 0x39d160u: goto label_39d160;
        case 0x39d164u: goto label_39d164;
        case 0x39d168u: goto label_39d168;
        case 0x39d16cu: goto label_39d16c;
        case 0x39d170u: goto label_39d170;
        case 0x39d174u: goto label_39d174;
        case 0x39d178u: goto label_39d178;
        case 0x39d17cu: goto label_39d17c;
        default: break;
    }

    ctx->pc = 0x39d120u;

label_39d120:
    // 0x39d120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d124:
    // 0x39d124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d128:
    // 0x39d128: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d12c:
    if (ctx->pc == 0x39D12Cu) {
        ctx->pc = 0x39D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D128u;
        // 0x39d12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D130u;
        goto label_39d130;
    }
    ctx->pc = 0x39D128u;
    {
        const bool branch_taken_0x39d128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D128u;
        // 0x39d12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d128) {
            ctx->pc = 0x39D16Cu;
            goto label_39d16c;
        }
    }
    ctx->pc = 0x39D130u;
label_39d130:
    // 0x39d130: 0xc0e94b8  jal         func_3A52E0
label_39d134:
    if (ctx->pc == 0x39D134u) {
        ctx->pc = 0x39D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D130u;
        // 0x39d134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D138u;
        goto label_39d138;
    }
    ctx->pc = 0x39D130u;
    SET_GPR_U32(ctx, 31, 0x39D138u);
    ctx->pc = 0x39D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D130u;
    // 0x39d134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D130u, 0x39D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D138u;
label_39d138:
    // 0x39d138: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d13c:
    // 0x39d13c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d140:
    // 0x39d140: 0xc0e1ca4  jal         func_387290
label_39d144:
    if (ctx->pc == 0x39D144u) {
        ctx->pc = 0x39D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D140u;
        // 0x39d144: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D148u;
        goto label_39d148;
    }
    ctx->pc = 0x39D140u;
    SET_GPR_U32(ctx, 31, 0x39D148u);
    ctx->pc = 0x39D144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D140u;
    // 0x39d144: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D140u, 0x39D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D148u;
label_39d148:
    // 0x39d148: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d14c:
    // 0x39d14c: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x39d14cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_39d150:
    // 0x39d150: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x39d150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_39d154:
    // 0x39d154: 0xa0f809  jalr        $a1
label_39d158:
    if (ctx->pc == 0x39D158u) {
        ctx->pc = 0x39D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D154u;
        // 0x39d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D15Cu;
        goto label_39d15c;
    }
    ctx->pc = 0x39D154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D15Cu);
        ctx->pc = 0x39D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D154u;
        // 0x39d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D154u, 0x39D15Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D15Cu;
label_39d15c:
    // 0x39d15c: 0xc0e9506  jal         func_3A5418
label_39d160:
    if (ctx->pc == 0x39D160u) {
        ctx->pc = 0x39D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D15Cu;
        // 0x39d160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D164u;
        goto label_39d164;
    }
    ctx->pc = 0x39D15Cu;
    SET_GPR_U32(ctx, 31, 0x39D164u);
    ctx->pc = 0x39D160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D15Cu;
    // 0x39d160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39D15Cu, 0x39D164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D164u;
label_39d164:
    // 0x39d164: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d168:
    if (ctx->pc == 0x39D168u) {
        ctx->pc = 0x39D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D164u;
        // 0x39d168: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D16Cu;
        goto label_39d16c;
    }
    ctx->pc = 0x39D164u;
    {
        const bool branch_taken_0x39d164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D164u;
        // 0x39d168: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d164) {
            ctx->pc = 0x39D178u;
            goto label_39d178;
        }
    }
    ctx->pc = 0x39D16Cu;
label_39d16c:
    // 0x39d16c: 0xc0e94f0  jal         func_3A53C0
label_39d170:
    if (ctx->pc == 0x39D170u) {
        ctx->pc = 0x39D174u;
        goto label_39d174;
    }
    ctx->pc = 0x39D16Cu;
    SET_GPR_U32(ctx, 31, 0x39D174u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D16Cu, 0x39D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D174u;
label_39d174:
    // 0x39d174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d178:
    // 0x39d178: 0x3e00008  jr          $ra
label_39d17c:
    if (ctx->pc == 0x39D17Cu) {
        ctx->pc = 0x39D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D178u;
        // 0x39d17c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D180u;
        goto label_fallthrough_0x39d178;
    }
    ctx->pc = 0x39D178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D178u;
        // 0x39d17c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d178:
    ctx->pc = 0x39D180u;
}
