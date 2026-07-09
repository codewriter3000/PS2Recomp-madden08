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

// Function: sub_00269760
// Address: 0x269760 - 0x2697f8
void sub_00269760_0x269760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269760_0x269760");
#endif

    switch (ctx->pc) {
        case 0x269790u: goto label_269790;
        case 0x2697acu: goto label_2697ac;
        case 0x2697c0u: goto label_2697c0;
        case 0x2697d4u: goto label_2697d4;
        case 0x2697dcu: goto label_2697dc;
        default: break;
    }

    ctx->pc = 0x269760u;

    // 0x269760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x269760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x269764: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x269764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x269768: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x269768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x26976c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26976cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269770: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x269770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x269774: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x269774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269778: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x269778u;
    {
        const bool branch_taken_0x269778 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x26977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269778u;
        // 0x26977c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269778) {
            ctx->pc = 0x269788u;
            goto label_269788;
        }
    }
    ctx->pc = 0x269780u;
    // 0x269780: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x269780u;
    {
        const bool branch_taken_0x269780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269780u;
        // 0x269784: 0xaf92ee40  sw          $s2, -0x11C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962752), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269780) {
            ctx->pc = 0x2697DCu;
            goto label_2697dc;
        }
    }
    ctx->pc = 0x269788u;
label_269788:
    // 0x269788: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x269788u;
    SET_GPR_U32(ctx, 31, 0x269790u);
    ctx->pc = 0x26978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269788u;
    // 0x26978c: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x269788u, 0x269790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269790u;
label_269790:
    // 0x269790: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x269790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x269794: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x269794u;
    {
        const bool branch_taken_0x269794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269794u;
        // 0x269798: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269794) {
            ctx->pc = 0x2697C8u;
            goto label_2697c8;
        }
    }
    ctx->pc = 0x26979Cu;
    // 0x26979c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26979cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697a0: 0x2610ba50  addiu       $s0, $s0, -0x45B0
    ctx->pc = 0x2697a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949456));
    // 0x2697a4: 0xc09a59e  jal         func_269678
    ctx->pc = 0x2697A4u;
    SET_GPR_U32(ctx, 31, 0x2697ACu);
    ctx->pc = 0x2697A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697A4u;
    // 0x2697a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269678u, 0x2697A4u, 0x2697ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697ACu;
label_2697ac:
    // 0x2697ac: 0x8f87ee44  lw          $a3, -0x11BC($gp)
    ctx->pc = 0x2697acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962756)));
    // 0x2697b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2697b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697b4: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x2697b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2697b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2697B8u;
    SET_GPR_U32(ctx, 31, 0x2697C0u);
    ctx->pc = 0x2697BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697B8u;
    // 0x2697bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2697B8u, 0x2697C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697C0u;
label_2697c0:
    // 0x2697c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2697C0u;
    {
        const bool branch_taken_0x2697c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2697C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2697C0u;
        // 0x2697c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2697c0) {
            ctx->pc = 0x2697E0u;
            goto label_2697e0;
        }
    }
    ctx->pc = 0x2697C8u;
label_2697c8:
    // 0x2697c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2697c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697cc: 0xc09a59e  jal         func_269678
    ctx->pc = 0x2697CCu;
    SET_GPR_U32(ctx, 31, 0x2697D4u);
    ctx->pc = 0x2697D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697CCu;
    // 0x2697d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269678u, 0x2697CCu, 0x2697D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697D4u;
label_2697d4:
    // 0x2697d4: 0xc09aa36  jal         func_26A8D8
    ctx->pc = 0x2697D4u;
    SET_GPR_U32(ctx, 31, 0x2697DCu);
    ctx->pc = 0x2697D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697D4u;
    // 0x2697d8: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A8D8u, 0x2697D4u, 0x2697DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697DCu;
label_2697dc:
    // 0x2697dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2697dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2697e0:
    // 0x2697e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2697e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2697e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2697e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2697e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2697e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2697ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2697ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2697F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2697ECu;
        // 0x2697f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2697ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2697F4u;
    // 0x2697f4: 0x0  nop
    ctx->pc = 0x2697f4u;
    // NOP
}
