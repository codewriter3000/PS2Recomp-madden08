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

// Function: sub_006AB7C8
// Address: 0x6ab7c8 - 0x6ab870
void sub_006AB7C8_0x6ab7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AB7C8_0x6ab7c8");
#endif

    switch (ctx->pc) {
        case 0x6ab804u: goto label_6ab804;
        case 0x6ab818u: goto label_6ab818;
        case 0x6ab828u: goto label_6ab828;
        case 0x6ab844u: goto label_6ab844;
        case 0x6ab854u: goto label_6ab854;
        default: break;
    }

    ctx->pc = 0x6ab7c8u;

    // 0x6ab7c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6ab7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6ab7cc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ab7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ab7d0: 0x904324b0  lbu         $v1, 0x24B0($v0)
    ctx->pc = 0x6ab7d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E24B0u));
    // 0x6ab7d4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6ab7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6ab7d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6ab7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6ab7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ab7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab7e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6ab7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6ab7e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ab7e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab7e8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6ab7e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab7ec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6ab7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6ab7f0: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6ab7f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6ab7f4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6ab7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ab7f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ab7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab7fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AB7FCu;
    SET_GPR_U32(ctx, 31, 0x6AB804u);
    ctx->pc = 0x6AB800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB7FCu;
    // 0x6ab800: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AB7FCu, 0x6AB804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB804u;
label_6ab804:
    // 0x6ab804: 0x8f82b5e4  lw          $v0, -0x4A1C($gp)
    ctx->pc = 0x6ab804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6ab808: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AB808u;
    {
        const bool branch_taken_0x6ab808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ab808) {
            ctx->pc = 0x6AB820u;
            goto label_6ab820;
        }
    }
    ctx->pc = 0x6AB810u;
    // 0x6ab810: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6AB810u;
    SET_GPR_U32(ctx, 31, 0x6AB818u);
    ctx->pc = 0x6AB814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB810u;
    // 0x6ab814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6AB810u, 0x6AB818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB818u;
label_6ab818:
    // 0x6ab818: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6AB818u;
    {
        const bool branch_taken_0x6ab818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB818u;
        // 0x6ab81c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab818) {
            ctx->pc = 0x6AB82Cu;
            goto label_6ab82c;
        }
    }
    ctx->pc = 0x6AB820u;
label_6ab820:
    // 0x6ab820: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6AB820u;
    SET_GPR_U32(ctx, 31, 0x6AB828u);
    ctx->pc = 0x6AB824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB820u;
    // 0x6ab824: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6AB820u, 0x6AB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB828u;
label_6ab828:
    // 0x6ab828: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ab828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_6ab82c:
    // 0x6ab82c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6ab82cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab830: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ab830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab834: 0x24a52500  addiu       $a1, $a1, 0x2500
    ctx->pc = 0x6ab834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9472));
    // 0x6ab838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ab838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab83c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AB83Cu;
    SET_GPR_U32(ctx, 31, 0x6AB844u);
    ctx->pc = 0x6AB840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB83Cu;
    // 0x6ab840: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AB83Cu, 0x6AB844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB844u;
label_6ab844:
    // 0x6ab844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ab844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab848: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ab848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab84c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB84Cu;
    SET_GPR_U32(ctx, 31, 0x6AB854u);
    ctx->pc = 0x6AB850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB84Cu;
    // 0x6ab850: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB84Cu, 0x6AB854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB854u;
label_6ab854:
    // 0x6ab854: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6ab854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ab858: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6ab858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ab85c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6ab85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ab860: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6ab860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ab864: 0x3e00008  jr          $ra
    ctx->pc = 0x6AB864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB864u;
        // 0x6ab868: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AB864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AB86Cu;
    // 0x6ab86c: 0x0  nop
    ctx->pc = 0x6ab86cu;
    // NOP
}
