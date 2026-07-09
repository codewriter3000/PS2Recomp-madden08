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

// Function: sub_003C8140
// Address: 0x3c8140 - 0x3c81b0
void sub_003C8140_0x3c8140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C8140_0x3c8140");
#endif

    switch (ctx->pc) {
        case 0x3c8170u: goto label_3c8170;
        case 0x3c8184u: goto label_3c8184;
        case 0x3c8194u: goto label_3c8194;
        default: break;
    }

    ctx->pc = 0x3c8140u;

    // 0x3c8140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c8140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c8144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c8144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c8148: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C8148u;
    {
        const bool branch_taken_0x3c8148 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8148u;
        // 0x3c814c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8148) {
            ctx->pc = 0x3C8178u;
            goto label_3c8178;
        }
    }
    ctx->pc = 0x3C8150u;
    // 0x3c8150: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8150u;
    {
        const bool branch_taken_0x3c8150 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8150u;
        // 0x3c8154: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8150) {
            ctx->pc = 0x3C8168u;
            goto label_3c8168;
        }
    }
    ctx->pc = 0x3C8158u;
    // 0x3c8158: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3C8158u;
    {
        const bool branch_taken_0x3c8158 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8158u;
        // 0x3c815c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8158) {
            ctx->pc = 0x3C818Cu;
            goto label_3c818c;
        }
    }
    ctx->pc = 0x3C8160u;
    // 0x3c8160: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3C8160u;
    {
        const bool branch_taken_0x3c8160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8160u;
        // 0x3c8164: 0x24422498  addiu       $v0, $v0, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8160) {
            ctx->pc = 0x3C819Cu;
            goto label_3c819c;
        }
    }
    ctx->pc = 0x3C8168u;
label_3c8168:
    // 0x3c8168: 0xc0f3320  jal         func_3CCC80
    ctx->pc = 0x3C8168u;
    SET_GPR_U32(ctx, 31, 0x3C8170u);
    ctx->pc = 0x3C816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8168u;
    // 0x3c816c: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCC80u, 0x3C8168u, 0x3C8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8170u;
label_3c8170:
    // 0x3c8170: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3C8170u;
    {
        const bool branch_taken_0x3c8170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8170u;
        // 0x3c8174: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8170) {
            ctx->pc = 0x3C81A0u;
            goto label_3c81a0;
        }
    }
    ctx->pc = 0x3C8178u;
label_3c8178:
    // 0x3c8178: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x3c8178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3c817c: 0xc0f332e  jal         func_3CCCB8
    ctx->pc = 0x3C817Cu;
    SET_GPR_U32(ctx, 31, 0x3C8184u);
    ctx->pc = 0x3C8180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C817Cu;
    // 0x3c8180: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCCB8u, 0x3C817Cu, 0x3C8184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8184u;
label_3c8184:
    // 0x3c8184: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3C8184u;
    {
        const bool branch_taken_0x3c8184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8184u;
        // 0x3c8188: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8184) {
            ctx->pc = 0x3C81A0u;
            goto label_3c81a0;
        }
    }
    ctx->pc = 0x3C818Cu;
label_3c818c:
    // 0x3c818c: 0xc0f3516  jal         func_3CD458
    ctx->pc = 0x3C818Cu;
    SET_GPR_U32(ctx, 31, 0x3C8194u);
    ctx->pc = 0x3C8190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C818Cu;
    // 0x3c8190: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD458u, 0x3C818Cu, 0x3C8194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8194u;
label_3c8194:
    // 0x3c8194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3C8194u;
    {
        const bool branch_taken_0x3c8194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8194u;
        // 0x3c8198: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8194) {
            ctx->pc = 0x3C81A0u;
            goto label_3c81a0;
        }
    }
    ctx->pc = 0x3C819Cu;
label_3c819c:
    // 0x3c819c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c81a0:
    // 0x3c81a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C81A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C81A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C81A0u;
        // 0x3c81a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C81A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C81A8u;
    // 0x3c81a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c81a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3c81ac: 0x0  nop
    ctx->pc = 0x3c81acu;
    // NOP
}
