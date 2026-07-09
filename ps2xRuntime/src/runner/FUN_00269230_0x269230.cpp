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

// Function: FUN_00269230
// Address: 0x269230 - 0x269300
void FUN_00269230_0x269230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269230_0x269230");
#endif

    switch (ctx->pc) {
        case 0x26926cu: goto label_26926c;
        case 0x26927cu: goto label_26927c;
        case 0x269294u: goto label_269294;
        case 0x2692a0u: goto label_2692a0;
        case 0x2692c4u: goto label_2692c4;
        case 0x2692e0u: goto label_2692e0;
        default: break;
    }

    ctx->pc = 0x269230u;

    // 0x269230: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x269230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x269234: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x269234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x269238: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x269238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26923c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x269240: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x269240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269244: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x269244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x269248: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26924c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26924cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269250: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x269250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x269254: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x269254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x269258: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x269258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x26925c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x26925Cu;
    {
        const bool branch_taken_0x26925c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26925Cu;
        // 0x269260: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26925c) {
            ctx->pc = 0x2692CCu;
            goto label_2692cc;
        }
    }
    ctx->pc = 0x269264u;
    // 0x269264: 0xc0ae062  jal         func_2B8188
    ctx->pc = 0x269264u;
    SET_GPR_U32(ctx, 31, 0x26926Cu);
    ctx->pc = 0x2B8188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8188u, 0x269264u, 0x26926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26926Cu;
label_26926c:
    // 0x26926c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26926Cu;
    {
        const bool branch_taken_0x26926c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26926Cu;
        // 0x269270: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26926c) {
            ctx->pc = 0x269284u;
            goto label_269284;
        }
    }
    ctx->pc = 0x269274u;
    // 0x269274: 0xc09a206  jal         func_268818
    ctx->pc = 0x269274u;
    SET_GPR_U32(ctx, 31, 0x26927Cu);
    ctx->pc = 0x269278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269274u;
    // 0x269278: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x268818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268818u, 0x269274u, 0x26927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26927Cu;
label_26927c:
    // 0x26927c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26927Cu;
    {
        const bool branch_taken_0x26927c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26927Cu;
        // 0x269280: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26927c) {
            ctx->pc = 0x269298u;
            goto label_269298;
        }
    }
    ctx->pc = 0x269284u;
label_269284:
    // 0x269284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269288: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x269288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26928c: 0xc09a260  jal         func_268980
    ctx->pc = 0x26928Cu;
    SET_GPR_U32(ctx, 31, 0x269294u);
    ctx->pc = 0x269290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26928Cu;
    // 0x269290: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268980u, 0x26928Cu, 0x269294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269294u;
label_269294:
    // 0x269294: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x269294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
label_269298:
    // 0x269298: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x269298u;
    SET_GPR_U32(ctx, 31, 0x2692A0u);
    ctx->pc = 0x26929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269298u;
    // 0x26929c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x269298u, 0x2692A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2692A0u;
label_2692a0:
    // 0x2692a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2692a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2692a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2692a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692a8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2692a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2692ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2692acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2692b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2692b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2692b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2692b8: 0x448023  subu        $s0, $v0, $a0
    ctx->pc = 0x2692b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2692bc: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2692BCu;
    SET_GPR_U32(ctx, 31, 0x2692C4u);
    ctx->pc = 0x2692C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2692BCu;
    // 0x2692c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2692BCu, 0x2692C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2692C4u;
label_2692c4:
    // 0x2692c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2692C4u;
    {
        const bool branch_taken_0x2692c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2692C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2692C4u;
        // 0x2692c8: 0x101027  nor         $v0, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2692c4) {
            ctx->pc = 0x2692E4u;
            goto label_2692e4;
        }
    }
    ctx->pc = 0x2692CCu;
label_2692cc:
    // 0x2692cc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2692ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2692d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2692d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692d4: 0x24a5b080  addiu       $a1, $a1, -0x4F80
    ctx->pc = 0x2692d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946944));
    // 0x2692d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2692D8u;
    SET_GPR_U32(ctx, 31, 0x2692E0u);
    ctx->pc = 0x2692DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2692D8u;
    // 0x2692dc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2692D8u, 0x2692E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2692E0u;
label_2692e0:
    // 0x2692e0: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x2692e0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
label_2692e4:
    // 0x2692e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2692e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2692e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2692e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2692ec: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x2692ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2692f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2692f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2692f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2692f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2692f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2692F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2692FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2692F8u;
        // 0x2692fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2692F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269300u;
}
