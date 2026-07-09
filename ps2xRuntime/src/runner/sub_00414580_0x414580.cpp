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

// Function: sub_00414580
// Address: 0x414580 - 0x414610
void sub_00414580_0x414580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00414580_0x414580");
#endif

    switch (ctx->pc) {
        case 0x4145a4u: goto label_4145a4;
        case 0x4145c0u: goto label_4145c0;
        case 0x4145e8u: goto label_4145e8;
        case 0x4145f8u: goto label_4145f8;
        default: break;
    }

    ctx->pc = 0x414580u;

    // 0x414580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x414584: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x414584u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x414588: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41458c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x41458cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x414590: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x414590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x414594: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x414594u;
    {
        const bool branch_taken_0x414594 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x414598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414594u;
        // 0x414598: 0x858021  addu        $s0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414594) {
            ctx->pc = 0x4145C8u;
            goto label_4145c8;
        }
    }
    ctx->pc = 0x41459Cu;
    // 0x41459c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x41459Cu;
    SET_GPR_U32(ctx, 31, 0x4145A4u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x41459Cu, 0x4145A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4145A4u;
label_4145a4:
    // 0x4145a4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x4145a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x4145a8: 0x3c06434d  lui         $a2, 0x434D
    ctx->pc = 0x4145a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17229 << 16));
    // 0x4145ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4145acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4145b0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x4145b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x4145b4: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x4145b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x4145b8: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x4145B8u;
    SET_GPR_U32(ctx, 31, 0x4145C0u);
    ctx->pc = 0x4145BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4145B8u;
    // 0x4145bc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x4145B8u, 0x4145C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4145C0u;
label_4145c0:
    // 0x4145c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4145C0u;
    {
        const bool branch_taken_0x4145c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4145C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4145C0u;
        // 0x4145c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4145c0) {
            ctx->pc = 0x4145ECu;
            goto label_4145ec;
        }
    }
    ctx->pc = 0x4145C8u;
label_4145c8:
    // 0x4145c8: 0x62600  sll         $a0, $a2, 24
    ctx->pc = 0x4145c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x4145cc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x4145ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x4145d0: 0x3c06434d  lui         $a2, 0x434D
    ctx->pc = 0x4145d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17229 << 16));
    // 0x4145d4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x4145d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x4145d8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x4145d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x4145dc: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x4145dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x4145e0: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x4145E0u;
    SET_GPR_U32(ctx, 31, 0x4145E8u);
    ctx->pc = 0x4145E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4145E0u;
    // 0x4145e4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x4145E0u, 0x4145E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4145E8u;
label_4145e8:
    // 0x4145e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4145e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4145ec:
    // 0x4145ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4145ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4145f0: 0xc10509a  jal         func_414268
    ctx->pc = 0x4145F0u;
    SET_GPR_U32(ctx, 31, 0x4145F8u);
    ctx->pc = 0x4145F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4145F0u;
    // 0x4145f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414268u, 0x4145F0u, 0x4145F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4145F8u;
label_4145f8:
    // 0x4145f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4145f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4145fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4145fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x414600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x414600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414604: 0x3e00008  jr          $ra
    ctx->pc = 0x414604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414604u;
        // 0x414608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41460Cu;
    // 0x41460c: 0x0  nop
    ctx->pc = 0x41460cu;
    // NOP
}
