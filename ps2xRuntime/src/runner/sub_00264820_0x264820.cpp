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

// Function: sub_00264820
// Address: 0x264820 - 0x264898
void sub_00264820_0x264820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264820_0x264820");
#endif

    switch (ctx->pc) {
        case 0x26483cu: goto label_26483c;
        case 0x26484cu: goto label_26484c;
        case 0x264858u: goto label_264858;
        case 0x264874u: goto label_264874;
        default: break;
    }

    ctx->pc = 0x264820u;

    // 0x264820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x264820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x264824: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x264824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x264828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x264828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26482c: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x26482cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x264830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264834: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x264834u;
    SET_GPR_U32(ctx, 31, 0x26483Cu);
    ctx->pc = 0x264838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264834u;
    // 0x264838: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x264834u, 0x26483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26483Cu;
label_26483c:
    // 0x26483c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26483Cu;
    {
        const bool branch_taken_0x26483c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26483c) {
            ctx->pc = 0x264850u;
            goto label_264850;
        }
    }
    ctx->pc = 0x264844u;
    // 0x264844: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x264844u;
    SET_GPR_U32(ctx, 31, 0x26484Cu);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x264844u, 0x26484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26484Cu;
label_26484c:
    // 0x26484c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26484cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_264850:
    // 0x264850: 0xc1a0f62  jal         func_683D88
    ctx->pc = 0x264850u;
    SET_GPR_U32(ctx, 31, 0x264858u);
    ctx->pc = 0x264854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264850u;
    // 0x264854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683D88u, 0x264850u, 0x264858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264858u;
label_264858:
    // 0x264858: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x264858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26485c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x26485cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x264860: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x264860u;
    {
        const bool branch_taken_0x264860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x264864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264860u;
        // 0x264864: 0x112c00  sll         $a1, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264860) {
            ctx->pc = 0x26487Cu;
            goto label_26487c;
        }
    }
    ctx->pc = 0x264868u;
    // 0x264868: 0x8786ed6c  lh          $a2, -0x1294($gp)
    ctx->pc = 0x264868u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962540)));
    // 0x26486c: 0xc192566  jal         func_649598
    ctx->pc = 0x26486Cu;
    SET_GPR_U32(ctx, 31, 0x264874u);
    ctx->pc = 0x264870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26486Cu;
    // 0x264870: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649598u, 0x26486Cu, 0x264874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264874u;
label_264874:
    // 0x264874: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x264874u;
    {
        const bool branch_taken_0x264874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264874u;
        // 0x264878: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264874) {
            ctx->pc = 0x264884u;
            goto label_264884;
        }
    }
    ctx->pc = 0x26487Cu;
label_26487c:
    // 0x26487c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26487cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264880: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x264880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_264884:
    // 0x264884: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x264884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26488c: 0x3e00008  jr          $ra
    ctx->pc = 0x26488Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26488Cu;
        // 0x264890: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26488Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264894u;
    // 0x264894: 0x0  nop
    ctx->pc = 0x264894u;
    // NOP
}
