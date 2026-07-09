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

// Function: FUN_0042b740
// Address: 0x42b740 - 0x42b838
void FUN_0042b740_0x42b740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042b740_0x42b740");
#endif

    switch (ctx->pc) {
        case 0x42b768u: goto label_42b768;
        case 0x42b774u: goto label_42b774;
        case 0x42b780u: goto label_42b780;
        case 0x42b788u: goto label_42b788;
        case 0x42b794u: goto label_42b794;
        case 0x42b7a0u: goto label_42b7a0;
        case 0x42b7c0u: goto label_42b7c0;
        case 0x42b7ccu: goto label_42b7cc;
        case 0x42b7dcu: goto label_42b7dc;
        case 0x42b7f4u: goto label_42b7f4;
        case 0x42b800u: goto label_42b800;
        case 0x42b808u: goto label_42b808;
        case 0x42b810u: goto label_42b810;
        case 0x42b81cu: goto label_42b81c;
        default: break;
    }

    ctx->pc = 0x42b740u;

    // 0x42b740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42b740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42b744: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42b744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42b748: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42b748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42b74c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x42b74cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x42b750: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42b750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42b754: 0x26113bc8  addiu       $s1, $s0, 0x3BC8
    ctx->pc = 0x42b754u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 15304));
    // 0x42b758: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x42b758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x42b75c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b760: 0xc10abb2  jal         func_42AEC8
    ctx->pc = 0x42B760u;
    SET_GPR_U32(ctx, 31, 0x42B768u);
    ctx->pc = 0x42B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B760u;
    // 0x42b764: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42AEC8u, 0x42B760u, 0x42B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B768u;
label_42b768:
    // 0x42b768: 0x962500a0  lhu         $a1, 0xA0($s1)
    ctx->pc = 0x42b768u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x42b76c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B76Cu;
    SET_GPR_U32(ctx, 31, 0x42B774u);
    ctx->pc = 0x42B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B76Cu;
    // 0x42b770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B76Cu, 0x42B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B774u;
label_42b774:
    // 0x42b774: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x42b774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b778: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42B778u;
    SET_GPR_U32(ctx, 31, 0x42B780u);
    ctx->pc = 0x42B77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B778u;
    // 0x42b77c: 0xae3200b4  sw          $s2, 0xB4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42B778u, 0x42B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B780u;
label_42b780:
    // 0x42b780: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42B780u;
    SET_GPR_U32(ctx, 31, 0x42B788u);
    ctx->pc = 0x42B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B780u;
    // 0x42b784: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42B780u, 0x42B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B788u;
label_42b788:
    // 0x42b788: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42b788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b78c: 0xc151418  jal         func_545060
    ctx->pc = 0x42B78Cu;
    SET_GPR_U32(ctx, 31, 0x42B794u);
    ctx->pc = 0x42B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B78Cu;
    // 0x42b790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x42B78Cu, 0x42B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B794u;
label_42b794:
    // 0x42b794: 0x922500a0  lbu         $a1, 0xA0($s1)
    ctx->pc = 0x42b794u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x42b798: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42B798u;
    SET_GPR_U32(ctx, 31, 0x42B7A0u);
    ctx->pc = 0x42B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B798u;
    // 0x42b79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42B798u, 0x42B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7A0u;
label_42b7a0:
    // 0x42b7a0: 0x8e2200ac  lw          $v0, 0xAC($s1)
    ctx->pc = 0x42b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x42b7a4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x42B7A4u;
    {
        const bool branch_taken_0x42b7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b7a4) {
            ctx->pc = 0x42B7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B7A4u;
            // 0x42b7a8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B7C4u;
            goto label_42b7c4;
        }
    }
    ctx->pc = 0x42B7ACu;
    // 0x42b7ac: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x42b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x42b7b0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x42B7B0u;
    {
        const bool branch_taken_0x42b7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b7b0) {
            ctx->pc = 0x42B7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B7B0u;
            // 0x42b7b4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B7C4u;
            goto label_42b7c4;
        }
    }
    ctx->pc = 0x42B7B8u;
    // 0x42b7b8: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x42B7B8u;
    SET_GPR_U32(ctx, 31, 0x42B7C0u);
    ctx->pc = 0x42B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7B8u;
    // 0x42b7bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x42B7B8u, 0x42B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7C0u;
label_42b7c0:
    // 0x42b7c0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x42b7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_42b7c4:
    // 0x42b7c4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42B7C4u;
    SET_GPR_U32(ctx, 31, 0x42B7CCu);
    ctx->pc = 0x42B7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7C4u;
    // 0x42b7c8: 0x26703bc8  addiu       $s0, $s3, 0x3BC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 15304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42B7C4u, 0x42B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7CCu;
label_42b7cc:
    // 0x42b7cc: 0x9205009c  lbu         $a1, 0x9C($s0)
    ctx->pc = 0x42b7ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x42b7d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x42b7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b7d4: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x42B7D4u;
    SET_GPR_U32(ctx, 31, 0x42B7DCu);
    ctx->pc = 0x42B7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7D4u;
    // 0x42b7d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x42B7D4u, 0x42B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7DCu;
label_42b7dc:
    // 0x42b7dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42b7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b7e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42b7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b7e4: 0xa20000bc  sb          $zero, 0xBC($s0)
    ctx->pc = 0x42b7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b7e8: 0xa20000bd  sb          $zero, 0xBD($s0)
    ctx->pc = 0x42b7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 189), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b7ec: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42B7ECu;
    SET_GPR_U32(ctx, 31, 0x42B7F4u);
    ctx->pc = 0x42B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7ECu;
    // 0x42b7f0: 0xae0000a4  sw          $zero, 0xA4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42B7ECu, 0x42B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7F4u;
label_42b7f4:
    // 0x42b7f4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b7f8: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x42B7F8u;
    SET_GPR_U32(ctx, 31, 0x42B800u);
    ctx->pc = 0x42B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7F8u;
    // 0x42b7fc: 0x2484a4c0  addiu       $a0, $a0, -0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x42B7F8u, 0x42B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B800u;
label_42b800:
    // 0x42b800: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x42B800u;
    SET_GPR_U32(ctx, 31, 0x42B808u);
    ctx->pc = 0x42B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B800u;
    // 0x42b804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x42B800u, 0x42B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B808u;
label_42b808:
    // 0x42b808: 0xc15c660  jal         func_571980
    ctx->pc = 0x42B808u;
    SET_GPR_U32(ctx, 31, 0x42B810u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x42B808u, 0x42B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B810u;
label_42b810:
    // 0x42b810: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b814: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x42B814u;
    SET_GPR_U32(ctx, 31, 0x42B81Cu);
    ctx->pc = 0x42B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B814u;
    // 0x42b818: 0x2484a5c0  addiu       $a0, $a0, -0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x42B814u, 0x42B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B81Cu;
label_42b81c:
    // 0x42b81c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42b81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42b820: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42b820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42b824: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42b824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42b828: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x42b828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42b82c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b830: 0x3e00008  jr          $ra
    ctx->pc = 0x42B830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B830u;
        // 0x42b834: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B838u;
}
