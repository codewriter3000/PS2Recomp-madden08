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

// Function: FUN_0081ba58
// Address: 0x81ba58 - 0x81baac
void FUN_0081ba58_0x81ba58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081ba58_0x81ba58");
#endif

    switch (ctx->pc) {
        case 0x81ba58u: goto label_81ba58;
        case 0x81ba5cu: goto label_81ba5c;
        case 0x81ba60u: goto label_81ba60;
        case 0x81ba64u: goto label_81ba64;
        case 0x81ba68u: goto label_81ba68;
        case 0x81ba6cu: goto label_81ba6c;
        case 0x81ba70u: goto label_81ba70;
        case 0x81ba74u: goto label_81ba74;
        case 0x81ba78u: goto label_81ba78;
        case 0x81ba7cu: goto label_81ba7c;
        case 0x81ba80u: goto label_81ba80;
        case 0x81ba84u: goto label_81ba84;
        case 0x81ba88u: goto label_81ba88;
        case 0x81ba8cu: goto label_81ba8c;
        case 0x81ba90u: goto label_81ba90;
        case 0x81ba94u: goto label_81ba94;
        case 0x81ba98u: goto label_81ba98;
        case 0x81ba9cu: goto label_81ba9c;
        case 0x81baa0u: goto label_81baa0;
        case 0x81baa4u: goto label_81baa4;
        case 0x81baa8u: goto label_81baa8;
        default: break;
    }

    ctx->pc = 0x81ba58u;

label_81ba58:
    // 0x81ba58: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_81ba5c:
    // 0x81ba5c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81ba5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_81ba60:
    // 0x81ba60: 0x8c454e08  lw          $a1, 0x4E08($v0)
    ctx->pc = 0x81ba60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19976)));
label_81ba64:
    // 0x81ba64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81ba64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_81ba68:
    // 0x81ba68: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_81ba6c:
    if (ctx->pc == 0x81BA6Cu) {
        ctx->pc = 0x81BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA68u;
        // 0x81ba6c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA70u;
        goto label_81ba70;
    }
    ctx->pc = 0x81BA68u;
    {
        const bool branch_taken_0x81ba68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA68u;
        // 0x81ba6c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ba68) {
            ctx->pc = 0x81BA9Cu;
            goto label_81ba9c;
        }
    }
    ctx->pc = 0x81BA70u;
label_81ba70:
    // 0x81ba70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_81ba74:
    // 0x81ba74: 0x8c43e064  lw          $v1, -0x1F9C($v0)
    ctx->pc = 0x81ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959204)));
label_81ba78:
    // 0x81ba78: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_81ba7c:
    if (ctx->pc == 0x81BA7Cu) {
        ctx->pc = 0x81BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA78u;
        // 0x81ba7c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA80u;
        goto label_81ba80;
    }
    ctx->pc = 0x81BA78u;
    {
        const bool branch_taken_0x81ba78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x81BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA78u;
        // 0x81ba7c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ba78) {
            ctx->pc = 0x81BAA0u;
            goto label_81baa0;
        }
    }
    ctx->pc = 0x81BA80u;
label_81ba80:
    // 0x81ba80: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_81ba84:
    // 0x81ba84: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x81ba84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_81ba88:
    // 0x81ba88: 0x8c5c4e0c  lw          $gp, 0x4E0C($v0)
    ctx->pc = 0x81ba88u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19980)));
label_81ba8c:
    // 0x81ba8c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81ba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_81ba90:
    // 0x81ba90: 0xa0f809  jalr        $a1
label_81ba94:
    if (ctx->pc == 0x81BA94u) {
        ctx->pc = 0x81BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA90u;
        // 0x81ba94: 0x8c644e10  lw          $a0, 0x4E10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 19984)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA98u;
        goto label_81ba98;
    }
    ctx->pc = 0x81BA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x81BA98u);
        ctx->pc = 0x81BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA90u;
        // 0x81ba94: 0x8c644e10  lw          $a0, 0x4E10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 19984)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BA90u, 0x81BA98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81BA98u;
label_81ba98:
    // 0x81ba98: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x81ba98u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_81ba9c:
    // 0x81ba9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81ba9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_81baa0:
    // 0x81baa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81baa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_81baa4:
    // 0x81baa4: 0x3e00008  jr          $ra
label_81baa8:
    if (ctx->pc == 0x81BAA8u) {
        ctx->pc = 0x81BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BAA4u;
        // 0x81baa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BAACu;
        goto label_fallthrough_0x81baa4;
    }
    ctx->pc = 0x81BAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BAA4u;
        // 0x81baa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x81baa4:
    ctx->pc = 0x81BAACu;
}
