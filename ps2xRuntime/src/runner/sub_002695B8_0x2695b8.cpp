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

// Function: sub_002695B8
// Address: 0x2695b8 - 0x269678
void sub_002695B8_0x2695b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002695B8_0x2695b8");
#endif

    switch (ctx->pc) {
        case 0x2695f0u: goto label_2695f0;
        case 0x269630u: goto label_269630;
        case 0x26964cu: goto label_26964c;
        case 0x269660u: goto label_269660;
        default: break;
    }

    ctx->pc = 0x2695b8u;

    // 0x2695b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2695b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2695bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2695bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2695c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2695c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2695c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2695c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2695c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2695cc: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2695CCu;
    {
        const bool branch_taken_0x2695cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2695D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2695CCu;
        // 0x2695d0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2695cc) {
            ctx->pc = 0x2695F8u;
            goto label_2695f8;
        }
    }
    ctx->pc = 0x2695D4u;
    // 0x2695d4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2695d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2695d8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2695d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2695dc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x2695dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2695e0: 0x24a5cb60  addiu       $a1, $a1, -0x34A0
    ctx->pc = 0x2695e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953824));
    // 0x2695e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2695e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695e8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2695E8u;
    SET_GPR_U32(ctx, 31, 0x2695F0u);
    ctx->pc = 0x2695ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695E8u;
    // 0x2695ec: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2695E8u, 0x2695F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2695F0u;
label_2695f0:
    // 0x2695f0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2695F0u;
    {
        const bool branch_taken_0x2695f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2695F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2695F0u;
        // 0x2695f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2695f0) {
            ctx->pc = 0x269664u;
            goto label_269664;
        }
    }
    ctx->pc = 0x2695F8u;
label_2695f8:
    // 0x2695f8: 0x8f83ee40  lw          $v1, -0x11C0($gp)
    ctx->pc = 0x2695f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962752)));
    // 0x2695fc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2695fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269600: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x269600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x269604: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269608: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x269608u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x26960c: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x26960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x269610: 0x24a5b9a0  addiu       $a1, $a1, -0x4660
    ctx->pc = 0x269610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949280));
    // 0x269614: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26961c: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x26961cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269620: 0x84e80012  lh          $t0, 0x12($a3)
    ctx->pc = 0x269620u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 18)));
    // 0x269624: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x269624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269628u;
    SET_GPR_U32(ctx, 31, 0x269630u);
    ctx->pc = 0x26962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269628u;
    // 0x26962c: 0x84470010  lh          $a3, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269628u, 0x269630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269630u;
label_269630:
    // 0x269630: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269634: 0xa7b00004  sh          $s0, 0x4($sp)
    ctx->pc = 0x269634u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x269638: 0x24a5ba10  addiu       $a1, $a1, -0x45F0
    ctx->pc = 0x269638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    // 0x26963c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26963cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269644: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269644u;
    SET_GPR_U32(ctx, 31, 0x26964Cu);
    ctx->pc = 0x269648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269644u;
    // 0x269648: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269644u, 0x26964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26964Cu;
label_26964c:
    // 0x26964c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x26964cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269650: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x269650u;
    {
        const bool branch_taken_0x269650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269650u;
        // 0x269654: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269650) {
            ctx->pc = 0x269664u;
            goto label_269664;
        }
    }
    ctx->pc = 0x269658u;
    // 0x269658: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x269658u;
    SET_GPR_U32(ctx, 31, 0x269660u);
    ctx->pc = 0x26965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269658u;
    // 0x26965c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x269658u, 0x269660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269660u;
label_269660:
    // 0x269660: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x269660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_269664:
    // 0x269664: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x269664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269668: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x269668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26966c: 0x3e00008  jr          $ra
    ctx->pc = 0x26966Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26966Cu;
        // 0x269670: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26966Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269674u;
    // 0x269674: 0x0  nop
    ctx->pc = 0x269674u;
    // NOP
}
