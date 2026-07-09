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

// Function: sub_0072B600
// Address: 0x72b600 - 0x72b698
void sub_0072B600_0x72b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072B600_0x72b600");
#endif

    switch (ctx->pc) {
        case 0x72b614u: goto label_72b614;
        case 0x72b61cu: goto label_72b61c;
        case 0x72b658u: goto label_72b658;
        case 0x72b66cu: goto label_72b66c;
        default: break;
    }

    ctx->pc = 0x72b600u;

    // 0x72b600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72b604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72b608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72b608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72b60c: 0xc1cad00  jal         func_72B400
    ctx->pc = 0x72B60Cu;
    SET_GPR_U32(ctx, 31, 0x72B614u);
    ctx->pc = 0x72B610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B60Cu;
    // 0x72b610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x72B60Cu, 0x72B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B614u;
label_72b614:
    // 0x72b614: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x72B614u;
    SET_GPR_U32(ctx, 31, 0x72B61Cu);
    ctx->pc = 0x72B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B614u;
    // 0x72b618: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x72B614u, 0x72B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B61Cu;
label_72b61c:
    // 0x72b61c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x72b61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72b620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b624: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x72b624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x72b628: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72B628u;
    {
        const bool branch_taken_0x72b628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B628u;
        // 0x72b62c: 0x2482ffc4  addiu       $v0, $a0, -0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b628) {
            ctx->pc = 0x72B644u;
            goto label_72b644;
        }
    }
    ctx->pc = 0x72B630u;
    // 0x72b630: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x72b630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x72b634: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x72b634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x72b638: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x72b638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x72b63c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b640: 0x2482ffc4  addiu       $v0, $a0, -0x3C
    ctx->pc = 0x72b640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
label_72b644:
    // 0x72b644: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x72b644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x72b648: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x72B648u;
    {
        const bool branch_taken_0x72b648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72b648) {
            ctx->pc = 0x72B64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B648u;
            // 0x72b64c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B688u;
            goto label_72b688;
        }
    }
    ctx->pc = 0x72B650u;
    // 0x72b650: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x72B650u;
    SET_GPR_U32(ctx, 31, 0x72B658u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x72B650u, 0x72B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B658u;
label_72b658:
    // 0x72b658: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x72b658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72b65c: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x72B65Cu;
    {
        const bool branch_taken_0x72b65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x72b65c) {
            ctx->pc = 0x72B660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B65Cu;
            // 0x72b660: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B67Cu;
            goto label_72b67c;
        }
    }
    ctx->pc = 0x72B664u;
    // 0x72b664: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x72B664u;
    SET_GPR_U32(ctx, 31, 0x72B66Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x72B664u, 0x72B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B66Cu;
label_72b66c:
    // 0x72b66c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x72b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72b670: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B670u;
    {
        const bool branch_taken_0x72b670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x72b670) {
            ctx->pc = 0x72B674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B670u;
            // 0x72b674: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B688u;
            goto label_72b688;
        }
    }
    ctx->pc = 0x72B678u;
    // 0x72b678: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_72b67c:
    // 0x72b67c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x72b67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x72b680: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b684: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72b684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_72b688:
    // 0x72b688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72b688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72b68c: 0x3e00008  jr          $ra
    ctx->pc = 0x72B68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B68Cu;
        // 0x72b690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B694u;
    // 0x72b694: 0x0  nop
    ctx->pc = 0x72b694u;
    // NOP
}
