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

// Function: sub_00223628
// Address: 0x223628 - 0x2236f8
void sub_00223628_0x223628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223628_0x223628");
#endif

    switch (ctx->pc) {
        case 0x22366cu: goto label_22366c;
        case 0x22369cu: goto label_22369c;
        case 0x2236c8u: goto label_2236c8;
        case 0x2236d8u: goto label_2236d8;
        default: break;
    }

    ctx->pc = 0x223628u;

    // 0x223628: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x223628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22362c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22362cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223630: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x223630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x223634: 0x24a53360  addiu       $a1, $a1, 0x3360
    ctx->pc = 0x223634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13152));
    // 0x223638: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x223638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22363c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22363cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x223640: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x223640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x223644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223648: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x223648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22364c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22364cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223650: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x223650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x223654: 0x2627001c  addiu       $a3, $s1, 0x1C
    ctx->pc = 0x223654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x223658: 0x2628000c  addiu       $t0, $s1, 0xC
    ctx->pc = 0x223658u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x22365c: 0x26290010  addiu       $t1, $s1, 0x10
    ctx->pc = 0x22365cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x223660: 0x262a0014  addiu       $t2, $s1, 0x14
    ctx->pc = 0x223660u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x223664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223664u;
    SET_GPR_U32(ctx, 31, 0x22366Cu);
    ctx->pc = 0x223668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223664u;
    // 0x223668: 0x262b0018  addiu       $t3, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223664u, 0x22366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22366Cu;
label_22366c:
    // 0x22366c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22366cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223670: 0x56000017  bnel        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x223670u;
    {
        const bool branch_taken_0x223670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x223670) {
            ctx->pc = 0x223674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223670u;
            // 0x223674: 0x8e25002c  lw          $a1, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2236D0u;
            goto label_2236d0;
        }
    }
    ctx->pc = 0x223678u;
    // 0x223678: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x223678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22367c: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x22367cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223680: 0x24a533e0  addiu       $a1, $a1, 0x33E0
    ctx->pc = 0x223680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13280));
    // 0x223684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223688: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x223688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22368c: 0x26270020  addiu       $a3, $s1, 0x20
    ctx->pc = 0x22368cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x223690: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x223690u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223694u;
    SET_GPR_U32(ctx, 31, 0x22369Cu);
    ctx->pc = 0x223698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223694u;
    // 0x223698: 0x26290004  addiu       $t1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223694u, 0x22369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22369Cu;
label_22369c:
    // 0x22369c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22369cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2236a0: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2236A0u;
    {
        const bool branch_taken_0x2236a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2236a0) {
            ctx->pc = 0x2236A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2236A0u;
            // 0x2236a4: 0x8e25002c  lw          $a1, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2236D0u;
            goto label_2236d0;
        }
    }
    ctx->pc = 0x2236A8u;
    // 0x2236a8: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x2236a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2236ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2236acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2236b0: 0x24a53450  addiu       $a1, $a1, 0x3450
    ctx->pc = 0x2236b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13392));
    // 0x2236b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2236b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2236b8: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x2236b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x2236bc: 0x26270028  addiu       $a3, $s1, 0x28
    ctx->pc = 0x2236bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x2236c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2236C0u;
    SET_GPR_U32(ctx, 31, 0x2236C8u);
    ctx->pc = 0x2236C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2236C0u;
    // 0x2236c4: 0x2628002c  addiu       $t0, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2236C0u, 0x2236C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2236C8u;
label_2236c8:
    // 0x2236c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2236c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2236cc: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x2236ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2236d0:
    // 0x2236d0: 0xc18f3b4  jal         func_63CED0
    ctx->pc = 0x2236D0u;
    SET_GPR_U32(ctx, 31, 0x2236D8u);
    ctx->pc = 0x2236D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2236D0u;
    // 0x2236d4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CED0u, 0x2236D0u, 0x2236D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2236D8u;
label_2236d8:
    // 0x2236d8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2236d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2236dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2236dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2236e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2236e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2236e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2236e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2236e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2236e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2236ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2236ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2236F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2236ECu;
        // 0x2236f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2236ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2236F4u;
    // 0x2236f4: 0x0  nop
    ctx->pc = 0x2236f4u;
    // NOP
}
