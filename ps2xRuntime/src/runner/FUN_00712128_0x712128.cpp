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

// Function: FUN_00712128
// Address: 0x712128 - 0x712190
void FUN_00712128_0x712128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00712128_0x712128");
#endif

    switch (ctx->pc) {
        case 0x712128u: goto label_712128;
        case 0x71212cu: goto label_71212c;
        case 0x712130u: goto label_712130;
        case 0x712134u: goto label_712134;
        case 0x712138u: goto label_712138;
        case 0x71213cu: goto label_71213c;
        case 0x712140u: goto label_712140;
        case 0x712144u: goto label_712144;
        case 0x712148u: goto label_712148;
        case 0x71214cu: goto label_71214c;
        case 0x712150u: goto label_712150;
        case 0x712154u: goto label_712154;
        case 0x712158u: goto label_712158;
        case 0x71215cu: goto label_71215c;
        case 0x712160u: goto label_712160;
        case 0x712164u: goto label_712164;
        case 0x712168u: goto label_712168;
        case 0x71216cu: goto label_71216c;
        case 0x712170u: goto label_712170;
        case 0x712174u: goto label_712174;
        case 0x712178u: goto label_712178;
        case 0x71217cu: goto label_71217c;
        case 0x712180u: goto label_712180;
        case 0x712184u: goto label_712184;
        case 0x712188u: goto label_712188;
        case 0x71218cu: goto label_71218c;
        default: break;
    }

    ctx->pc = 0x712128u;

label_712128:
    // 0x712128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x712128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_71212c:
    // 0x71212c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71212cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_712130:
    // 0x712130: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x712130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_712134:
    // 0x712134: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x712134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_712138:
    // 0x712138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71213c:
    // 0x71213c: 0x8c708760  lw          $s0, -0x78A0($v1)
    ctx->pc = 0x71213cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294936416)));
label_712140:
    // 0x712140: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x712140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_712144:
    // 0x712144: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_712148:
    if (ctx->pc == 0x712148u) {
        ctx->pc = 0x712148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712144u;
        // 0x712148: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71214Cu;
        goto label_71214c;
    }
    ctx->pc = 0x712144u;
    {
        const bool branch_taken_0x712144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712144u;
        // 0x712148: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712144) {
            ctx->pc = 0x71216Cu;
            goto label_71216c;
        }
    }
    ctx->pc = 0x71214Cu;
label_71214c:
    // 0x71214c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x71214cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_712150:
    // 0x712150: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x712150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_712154:
    // 0x712154: 0x60f809  jalr        $v1
label_712158:
    if (ctx->pc == 0x712158u) {
        ctx->pc = 0x712158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712154u;
        // 0x712158: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71215Cu;
        goto label_71215c;
    }
    ctx->pc = 0x712154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71215Cu);
        ctx->pc = 0x712158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712154u;
        // 0x712158: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712154u, 0x71215Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71215Cu;
label_71215c:
    // 0x71215c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x71215cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_712160:
    // 0x712160: 0x0  nop
    ctx->pc = 0x712160u;
    // NOP
label_712164:
    // 0x712164: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_712168:
    if (ctx->pc == 0x712168u) {
        ctx->pc = 0x712168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712164u;
        // 0x712168: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71216Cu;
        goto label_71216c;
    }
    ctx->pc = 0x712164u;
    {
        const bool branch_taken_0x712164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x712164) {
            ctx->pc = 0x712168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712164u;
            // 0x712168: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_712150;
        }
    }
    ctx->pc = 0x71216Cu;
label_71216c:
    // 0x71216c: 0xc1c4496  jal         func_711258
label_712170:
    if (ctx->pc == 0x712170u) {
        ctx->pc = 0x712174u;
        goto label_712174;
    }
    ctx->pc = 0x71216Cu;
    SET_GPR_U32(ctx, 31, 0x712174u);
    ctx->pc = 0x711258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711258u, 0x71216Cu, 0x712174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712174u;
label_712174:
    // 0x712174: 0xc1f7488  jal         func_7DD220
label_712178:
    if (ctx->pc == 0x712178u) {
        ctx->pc = 0x71217Cu;
        goto label_71217c;
    }
    ctx->pc = 0x712174u;
    SET_GPR_U32(ctx, 31, 0x71217Cu);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x712174u, 0x71217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71217Cu;
label_71217c:
    // 0x71217c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x71217cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_712180:
    // 0x712180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x712180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_712184:
    // 0x712184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_712188:
    // 0x712188: 0x3e00008  jr          $ra
label_71218c:
    if (ctx->pc == 0x71218Cu) {
        ctx->pc = 0x71218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712188u;
        // 0x71218c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x712190u;
        goto label_fallthrough_0x712188;
    }
    ctx->pc = 0x712188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712188u;
        // 0x71218c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x712188:
    ctx->pc = 0x712190u;
}
