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

// Function: sub_003D9148
// Address: 0x3d9148 - 0x3d91b8
void sub_003D9148_0x3d9148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D9148_0x3d9148");
#endif

    switch (ctx->pc) {
        case 0x3d9148u: goto label_3d9148;
        case 0x3d914cu: goto label_3d914c;
        case 0x3d9150u: goto label_3d9150;
        case 0x3d9154u: goto label_3d9154;
        case 0x3d9158u: goto label_3d9158;
        case 0x3d915cu: goto label_3d915c;
        case 0x3d9160u: goto label_3d9160;
        case 0x3d9164u: goto label_3d9164;
        case 0x3d9168u: goto label_3d9168;
        case 0x3d916cu: goto label_3d916c;
        case 0x3d9170u: goto label_3d9170;
        case 0x3d9174u: goto label_3d9174;
        case 0x3d9178u: goto label_3d9178;
        case 0x3d917cu: goto label_3d917c;
        case 0x3d9180u: goto label_3d9180;
        case 0x3d9184u: goto label_3d9184;
        case 0x3d9188u: goto label_3d9188;
        case 0x3d918cu: goto label_3d918c;
        case 0x3d9190u: goto label_3d9190;
        case 0x3d9194u: goto label_3d9194;
        case 0x3d9198u: goto label_3d9198;
        case 0x3d919cu: goto label_3d919c;
        case 0x3d91a0u: goto label_3d91a0;
        case 0x3d91a4u: goto label_3d91a4;
        case 0x3d91a8u: goto label_3d91a8;
        case 0x3d91acu: goto label_3d91ac;
        case 0x3d91b0u: goto label_3d91b0;
        case 0x3d91b4u: goto label_3d91b4;
        default: break;
    }

    ctx->pc = 0x3d9148u;

label_3d9148:
    // 0x3d9148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d9148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d914c:
    // 0x3d914c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d914cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3d9150:
    // 0x3d9150: 0x8c881a14  lw          $t0, 0x1A14($a0)
    ctx->pc = 0x3d9150u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
label_3d9154:
    // 0x3d9154: 0x11000014  beqz        $t0, . + 4 + (0x14 << 2)
label_3d9158:
    if (ctx->pc == 0x3D9158u) {
        ctx->pc = 0x3D9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9154u;
        // 0x3d9158: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D915Cu;
        goto label_3d915c;
    }
    ctx->pc = 0x3D9154u;
    {
        const bool branch_taken_0x3d9154 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9154u;
        // 0x3d9158: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9154) {
            ctx->pc = 0x3D91A8u;
            goto label_3d91a8;
        }
    }
    ctx->pc = 0x3D915Cu;
label_3d915c:
    // 0x3d915c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3d915cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3d9160:
    // 0x3d9160: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3d9160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3d9164:
    // 0x3d9164: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3d9164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_3d9168:
    // 0x3d9168: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_3d916c:
    if (ctx->pc == 0x3D916Cu) {
        ctx->pc = 0x3D916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9168u;
        // 0x3d916c: 0x1024021  addu        $t0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D9170u;
        goto label_3d9170;
    }
    ctx->pc = 0x3D9168u;
    {
        const bool branch_taken_0x3d9168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9168u;
        // 0x3d916c: 0x1024021  addu        $t0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9168) {
            ctx->pc = 0x3D91A8u;
            goto label_3d91a8;
        }
    }
    ctx->pc = 0x3D9170u;
label_3d9170:
    // 0x3d9170: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x3d9170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3d9174:
    // 0x3d9174: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3d9178:
    if (ctx->pc == 0x3D9178u) {
        ctx->pc = 0x3D9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9174u;
        // 0x3d9178: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D917Cu;
        goto label_3d917c;
    }
    ctx->pc = 0x3D9174u;
    {
        const bool branch_taken_0x3d9174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9174u;
        // 0x3d9178: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9174) {
            ctx->pc = 0x3D91A8u;
            goto label_3d91a8;
        }
    }
    ctx->pc = 0x3D917Cu;
label_3d917c:
    // 0x3d917c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x3d917cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_3d9180:
    // 0x3d9180: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3d9180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3d9184:
    // 0x3d9184: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d9184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d9188:
    // 0x3d9188: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x3d9188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
label_3d918c:
    // 0x3d918c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3d918cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3d9190:
    // 0x3d9190: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x3d9190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3d9194:
    // 0x3d9194: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x3d9194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_3d9198:
    // 0x3d9198: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3d9198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3d919c:
    // 0x3d919c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x3d919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3d91a0:
    // 0x3d91a0: 0x40f809  jalr        $v0
label_3d91a4:
    if (ctx->pc == 0x3D91A4u) {
        ctx->pc = 0x3D91A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91A0u;
        // 0x3d91a4: 0x8d06000c  lw          $a2, 0xC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D91A8u;
        goto label_3d91a8;
    }
    ctx->pc = 0x3D91A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D91A8u);
        ctx->pc = 0x3D91A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91A0u;
        // 0x3d91a4: 0x8d06000c  lw          $a2, 0xC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D91A0u, 0x3D91A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D91A8u;
label_3d91a8:
    // 0x3d91a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d91a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3d91ac:
    // 0x3d91ac: 0x3e00008  jr          $ra
label_3d91b0:
    if (ctx->pc == 0x3D91B0u) {
        ctx->pc = 0x3D91B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91ACu;
        // 0x3d91b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D91B4u;
        goto label_3d91b4;
    }
    ctx->pc = 0x3D91ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D91B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91ACu;
        // 0x3d91b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D91ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D91B4u;
label_3d91b4:
    // 0x3d91b4: 0x0  nop
    ctx->pc = 0x3d91b4u;
    // NOP
}
