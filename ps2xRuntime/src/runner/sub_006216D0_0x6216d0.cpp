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

// Function: sub_006216D0
// Address: 0x6216d0 - 0x621830
void sub_006216D0_0x6216d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006216D0_0x6216d0");
#endif

    switch (ctx->pc) {
        case 0x62170cu: goto label_62170c;
        case 0x621710u: goto label_621710;
        case 0x621718u: goto label_621718;
        case 0x62172cu: goto label_62172c;
        case 0x621730u: goto label_621730;
        case 0x62173cu: goto label_62173c;
        case 0x621750u: goto label_621750;
        case 0x62175cu: goto label_62175c;
        case 0x621768u: goto label_621768;
        case 0x621774u: goto label_621774;
        case 0x6217a0u: goto label_6217a0;
        case 0x6217b8u: goto label_6217b8;
        default: break;
    }

    ctx->pc = 0x6216d0u;

    // 0x6216d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6216d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6216d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6216d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6216d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6216d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6216dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6216dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6216e0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6216e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6216e4: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x6216e4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x6216e8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6216e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6216ec: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6216ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6216f0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6216f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6216f4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6216f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6216f8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6216f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6216fc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6216fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x621700: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x621700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x621704: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x621704u;
    SET_GPR_U32(ctx, 31, 0x62170Cu);
    ctx->pc = 0x621708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621704u;
    // 0x621708: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x621704u, 0x62170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62170Cu;
label_62170c:
    // 0x62170c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x62170cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_621710:
    // 0x621710: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x621710u;
    SET_GPR_U32(ctx, 31, 0x621718u);
    ctx->pc = 0x621714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621710u;
    // 0x621714: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x621710u, 0x621718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621718u;
label_621718:
    // 0x621718: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x621718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x62171c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621720: 0x90650130  lbu         $a1, 0x130($v1)
    ctx->pc = 0x621720u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 304)));
    // 0x621724: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x621724u;
    SET_GPR_U32(ctx, 31, 0x62172Cu);
    ctx->pc = 0x621728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621724u;
    // 0x621728: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x621724u, 0x62172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62172Cu;
label_62172c:
    // 0x62172c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x62172cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_621730:
    // 0x621730: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x621730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621734: 0xc17222c  jal         func_5C88B0
    ctx->pc = 0x621734u;
    SET_GPR_U32(ctx, 31, 0x62173Cu);
    ctx->pc = 0x621738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621734u;
    // 0x621738: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C88B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C88B0u, 0x621734u, 0x62173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62173Cu;
label_62173c:
    // 0x62173c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62173cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621740: 0x5200002c  beql        $s0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x621740u;
    {
        const bool branch_taken_0x621740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x621740) {
            ctx->pc = 0x621744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621740u;
            // 0x621744: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6217F4u;
            goto label_6217f4;
        }
    }
    ctx->pc = 0x621748u;
    // 0x621748: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x621748u;
    SET_GPR_U32(ctx, 31, 0x621750u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x621748u, 0x621750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621750u;
label_621750:
    // 0x621750: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x621750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621754: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x621754u;
    SET_GPR_U32(ctx, 31, 0x62175Cu);
    ctx->pc = 0x621758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621754u;
    // 0x621758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x621754u, 0x62175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62175Cu;
label_62175c:
    // 0x62175c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62175cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621760: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x621760u;
    SET_GPR_U32(ctx, 31, 0x621768u);
    ctx->pc = 0x621764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621760u;
    // 0x621764: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x621760u, 0x621768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621768u;
label_621768:
    // 0x621768: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x621768u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x62176c: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x62176Cu;
    SET_GPR_U32(ctx, 31, 0x621774u);
    ctx->pc = 0x621770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62176Cu;
    // 0x621770: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x62176Cu, 0x621774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621774u;
label_621774:
    // 0x621774: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x621774u;
    {
        const bool branch_taken_0x621774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x621774) {
            ctx->pc = 0x621778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621774u;
            // 0x621778: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62178Cu;
            goto label_62178c;
        }
    }
    ctx->pc = 0x62177Cu;
    // 0x62177c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x62177cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x621780: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x621780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x621784: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x621784u;
    {
        const bool branch_taken_0x621784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621784u;
        // 0x621788: 0x23402  srl         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621784) {
            ctx->pc = 0x6217A4u;
            goto label_6217a4;
        }
    }
    ctx->pc = 0x62178Cu;
label_62178c:
    // 0x62178c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x62178cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621790: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x621790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621794: 0xb52824  and         $a1, $a1, $s5
    ctx->pc = 0x621794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x621798: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x621798u;
    SET_GPR_U32(ctx, 31, 0x6217A0u);
    ctx->pc = 0x62179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621798u;
    // 0x62179c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x621798u, 0x6217A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6217A0u;
label_6217a0:
    // 0x6217a0: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x6217a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_6217a4:
    // 0x6217a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6217a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6217a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6217a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6217ac: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6217acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6217b0: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x6217B0u;
    SET_GPR_U32(ctx, 31, 0x6217B8u);
    ctx->pc = 0x6217B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6217B0u;
    // 0x6217b4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x6217B0u, 0x6217B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6217B8u;
label_6217b8:
    // 0x6217b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6217b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6217bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6217bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6217c0: 0x2e85000b  sltiu       $a1, $s4, 0xB
    ctx->pc = 0x6217c0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6217c4: 0x751824  and         $v1, $v1, $s5
    ctx->pc = 0x6217c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 21));
    // 0x6217c8: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x6217c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x6217cc: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x6217ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x6217d0: 0xa0760160  sb          $s6, 0x160($v1)
    ctx->pc = 0x6217d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 352), (uint8_t)GPR_U32(ctx, 22));
    // 0x6217d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6217d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6217d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6217d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6217dc: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x6217dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x6217e0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x6217e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6217e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6217e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6217e8: 0x14a0ffd1  bnez        $a1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x6217E8u;
    {
        const bool branch_taken_0x6217e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6217ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6217E8u;
        // 0x6217ec: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6217e8) {
            ctx->pc = 0x621730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621730;
        }
    }
    ctx->pc = 0x6217F0u;
    // 0x6217f0: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x6217f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6217f4:
    // 0x6217f4: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x6217f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6217f8: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x6217F8u;
    {
        const bool branch_taken_0x6217f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6217FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6217F8u;
        // 0x6217fc: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6217f8) {
            ctx->pc = 0x621710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621710;
        }
    }
    ctx->pc = 0x621800u;
    // 0x621800: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x621800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x621804: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x621804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x621808: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x621808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62180c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x62180cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x621810: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x621810u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x621814: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x621814u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x621818: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x621818u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62181c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x62181cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x621820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x621820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x621824: 0x3e00008  jr          $ra
    ctx->pc = 0x621824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x621828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621824u;
        // 0x621828: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62182Cu;
    // 0x62182c: 0x0  nop
    ctx->pc = 0x62182cu;
    // NOP
}
