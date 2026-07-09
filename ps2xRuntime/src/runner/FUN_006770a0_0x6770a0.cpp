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

// Function: FUN_006770a0
// Address: 0x6770a0 - 0x677140
void FUN_006770a0_0x6770a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006770a0_0x6770a0");
#endif

    switch (ctx->pc) {
        case 0x6770c4u: goto label_6770c4;
        case 0x6770ccu: goto label_6770cc;
        case 0x6770e0u: goto label_6770e0;
        case 0x677110u: goto label_677110;
        case 0x677118u: goto label_677118;
        case 0x67712cu: goto label_67712c;
        default: break;
    }

    ctx->pc = 0x6770a0u;

    // 0x6770a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6770a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6770a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6770a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6770a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6770a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6770ac: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6770acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x6770b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6770b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6770b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6770b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6770b8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6770b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6770bc: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6770BCu;
    SET_GPR_U32(ctx, 31, 0x6770C4u);
    ctx->pc = 0x6770C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6770BCu;
    // 0x6770c0: 0x26107110  addiu       $s0, $s0, 0x7110 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6770BCu, 0x6770C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6770C4u;
label_6770c4:
    // 0x6770c4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6770C4u;
    SET_GPR_U32(ctx, 31, 0x6770CCu);
    ctx->pc = 0x6770C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6770C4u;
    // 0x6770c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6770C4u, 0x6770CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6770CCu;
label_6770cc:
    // 0x6770cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6770ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6770d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6770d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6770d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6770d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6770d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6770D8u;
    SET_GPR_U32(ctx, 31, 0x6770E0u);
    ctx->pc = 0x6770DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6770D8u;
    // 0x6770dc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6770D8u, 0x6770E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6770E0u;
label_6770e0:
    // 0x6770e0: 0x1120c2  srl         $a0, $s1, 3
    ctx->pc = 0x6770e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 3));
    // 0x6770e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6770e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6770e8: 0x3a42821  addu        $a1, $sp, $a0
    ctx->pc = 0x6770e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x6770ec: 0x32310007  andi        $s1, $s1, 0x7
    ctx->pc = 0x6770ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x6770f0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x6770f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6770f4: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x6770f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x6770f8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x6770f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x6770fc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6770FCu;
    {
        const bool branch_taken_0x6770fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6770FCu;
        // 0x677100: 0xa0a40000  sb          $a0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6770fc) {
            ctx->pc = 0x67712Cu;
            goto label_67712c;
        }
    }
    ctx->pc = 0x677104u;
    // 0x677104: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x677104u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x677108: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x677108u;
    SET_GPR_U32(ctx, 31, 0x677110u);
    ctx->pc = 0x67710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677108u;
    // 0x67710c: 0x26107138  addiu       $s0, $s0, 0x7138 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x677108u, 0x677110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677110u;
label_677110:
    // 0x677110: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x677110u;
    SET_GPR_U32(ctx, 31, 0x677118u);
    ctx->pc = 0x677114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677110u;
    // 0x677114: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x677110u, 0x677118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677118u;
label_677118:
    // 0x677118: 0x93a70000  lbu         $a3, 0x0($sp)
    ctx->pc = 0x677118u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67711c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x67711cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677120: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x677120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677124u;
    SET_GPR_U32(ctx, 31, 0x67712Cu);
    ctx->pc = 0x677128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677124u;
    // 0x677128: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677124u, 0x67712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67712Cu;
label_67712c:
    // 0x67712c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67712cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x677130: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x677130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x677134: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x677134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x677138: 0x3e00008  jr          $ra
    ctx->pc = 0x677138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677138u;
        // 0x67713c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677140u;
}
