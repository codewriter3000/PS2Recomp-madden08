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

// Function: FUN_00595718
// Address: 0x595718 - 0x5957e0
void FUN_00595718_0x595718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00595718_0x595718");
#endif

    switch (ctx->pc) {
        case 0x595768u: goto label_595768;
        case 0x595788u: goto label_595788;
        case 0x5957b0u: goto label_5957b0;
        case 0x5957b8u: goto label_5957b8;
        default: break;
    }

    ctx->pc = 0x595718u;

    // 0x595718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x595718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59571c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59571cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x595720: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x595720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x595724: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x595724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x595728: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x595728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59572c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59572cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x595730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595734: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x595734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x595738: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x595738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59573c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x59573cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x595740: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x595740u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x595744: 0x54440015  bnel        $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x595744u;
    {
        const bool branch_taken_0x595744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x595744) {
            ctx->pc = 0x595748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595744u;
            // 0x595748: 0x9203000c  lbu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59579Cu;
            goto label_59579c;
        }
    }
    ctx->pc = 0x59574Cu;
    // 0x59574c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x59574cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x595750: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x595750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x595754: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x595754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x595758: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x595758u;
    {
        const bool branch_taken_0x595758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595758u;
        // 0x59575c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595758) {
            ctx->pc = 0x595790u;
            goto label_595790;
        }
    }
    ctx->pc = 0x595760u;
    // 0x595760: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x595760u;
    SET_GPR_U32(ctx, 31, 0x595768u);
    ctx->pc = 0x595764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595760u;
    // 0x595764: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x595760u, 0x595768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595768u;
label_595768:
    // 0x595768: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x595768u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x59576c: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x59576cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x595770: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x595770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x595774: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x595774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595778: 0x25085680  addiu       $t0, $t0, 0x5680
    ctx->pc = 0x595778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 22144));
    // 0x59577c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x59577cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x595780: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x595780u;
    SET_GPR_U32(ctx, 31, 0x595788u);
    ctx->pc = 0x595784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595780u;
    // 0x595784: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x595780u, 0x595788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595788u;
label_595788:
    // 0x595788: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x595788u;
    {
        const bool branch_taken_0x595788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595788u;
        // 0x59578c: 0x9203000c  lbu         $v1, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595788) {
            ctx->pc = 0x59579Cu;
            goto label_59579c;
        }
    }
    ctx->pc = 0x595790u;
label_595790:
    // 0x595790: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x595790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x595794: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x595794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x595798: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x595798u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_59579c:
    // 0x59579c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x59579cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5957a0: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5957A0u;
    {
        const bool branch_taken_0x5957a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5957a0) {
            ctx->pc = 0x5957A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5957A0u;
            // 0x5957a4: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5957C4u;
            goto label_5957c4;
        }
    }
    ctx->pc = 0x5957A8u;
    // 0x5957a8: 0xc16533c  jal         func_594CF0
    ctx->pc = 0x5957A8u;
    SET_GPR_U32(ctx, 31, 0x5957B0u);
    ctx->pc = 0x5957ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5957A8u;
    // 0x5957ac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594CF0u, 0x5957A8u, 0x5957B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5957B0u;
label_5957b0:
    // 0x5957b0: 0xc165288  jal         func_594A20
    ctx->pc = 0x5957B0u;
    SET_GPR_U32(ctx, 31, 0x5957B8u);
    ctx->pc = 0x5957B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5957B0u;
    // 0x5957b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594A20u, 0x5957B0u, 0x5957B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5957B8u;
label_5957b8:
    // 0x5957b8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5957b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5957bc: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x5957bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x5957c0: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x5957c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_5957c4:
    // 0x5957c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5957c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5957c8: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x5957c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x5957cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5957ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5957d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5957d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5957d4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5957d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5957d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5957D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5957DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5957D8u;
        // 0x5957dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5957D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5957E0u;
}
