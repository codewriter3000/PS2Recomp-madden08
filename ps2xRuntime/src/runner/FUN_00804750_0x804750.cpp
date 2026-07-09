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

// Function: FUN_00804750
// Address: 0x804750 - 0x8048b8
void FUN_00804750_0x804750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804750_0x804750");
#endif

    switch (ctx->pc) {
        case 0x8047a0u: goto label_8047a0;
        case 0x8047f8u: goto label_8047f8;
        case 0x804830u: goto label_804830;
        case 0x804850u: goto label_804850;
        case 0x80486cu: goto label_80486c;
        case 0x804894u: goto label_804894;
        default: break;
    }

    ctx->pc = 0x804750u;

    // 0x804750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x804750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x804754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x804754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804758: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x804758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x80475c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x80475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x804760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x804760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x804768: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x804768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x80476c: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x80476cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x804770: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x804770u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x804774: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x804774u;
    {
        const bool branch_taken_0x804774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804774u;
        // 0x804778: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804774) {
            ctx->pc = 0x8047C8u;
            goto label_8047c8;
        }
    }
    ctx->pc = 0x80477Cu;
    // 0x80477c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80477cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x804780: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x804780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x804784: 0xa2020033  sb          $v0, 0x33($s0)
    ctx->pc = 0x804784u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 2));
    // 0x804788: 0x8f832060  lw          $v1, 0x2060($gp)
    ctx->pc = 0x804788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x80478c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x80478Cu;
    {
        const bool branch_taken_0x80478c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x804790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80478Cu;
        // 0x804790: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80478c) {
            ctx->pc = 0x8047C0u;
            goto label_8047c0;
        }
    }
    ctx->pc = 0x804794u;
    // 0x804794: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x804794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x804798: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x804798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x80479c: 0x0  nop
    ctx->pc = 0x80479cu;
    // NOP
label_8047a0:
    // 0x8047a0: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8047A0u;
    {
        const bool branch_taken_0x8047a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x8047a0) {
            ctx->pc = 0x8047A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8047A0u;
            // 0x8047a4: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8047B8u;
            goto label_8047b8;
        }
    }
    ctx->pc = 0x8047A8u;
    // 0x8047a8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x8047a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x8047ac: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x8047ACu;
    {
        const bool branch_taken_0x8047ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x8047ac) {
            ctx->pc = 0x8047B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8047ACu;
            // 0x8047b0: 0xac640018  sw          $a0, 0x18($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8047B4u;
            goto label_8047b4;
        }
    }
    ctx->pc = 0x8047B4u;
label_8047b4:
    // 0x8047b4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x8047b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_8047b8:
    // 0x8047b8: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8047B8u;
    {
        const bool branch_taken_0x8047b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8047b8) {
            ctx->pc = 0x8047BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8047B8u;
            // 0x8047bc: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8047A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8047a0;
        }
    }
    ctx->pc = 0x8047C0u;
label_8047c0:
    // 0x8047c0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x8047C0u;
    {
        const bool branch_taken_0x8047c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8047C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8047C0u;
        // 0x8047c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8047c0) {
            ctx->pc = 0x8048A0u;
            goto label_8048a0;
        }
    }
    ctx->pc = 0x8047C8u;
label_8047c8:
    // 0x8047c8: 0x14900005  bne         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8047C8u;
    {
        const bool branch_taken_0x8047c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x8047c8) {
            ctx->pc = 0x8047E0u;
            goto label_8047e0;
        }
    }
    ctx->pc = 0x8047D0u;
    // 0x8047d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x8047d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8047d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8047d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8047d8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8047D8u;
    {
        const bool branch_taken_0x8047d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8047DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8047D8u;
        // 0x8047dc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8047d8) {
            ctx->pc = 0x804820u;
            goto label_804820;
        }
    }
    ctx->pc = 0x8047E0u;
label_8047e0:
    // 0x8047e0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x8047E0u;
    {
        const bool branch_taken_0x8047e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8047e0) {
            ctx->pc = 0x804820u;
            goto label_804820;
        }
    }
    ctx->pc = 0x8047E8u;
    // 0x8047e8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8047e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8047ec: 0x50700009  beql        $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8047ECu;
    {
        const bool branch_taken_0x8047ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x8047ec) {
            ctx->pc = 0x8047F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8047ECu;
            // 0x8047f0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804814u;
            goto label_804814;
        }
    }
    ctx->pc = 0x8047F4u;
    // 0x8047f4: 0x0  nop
    ctx->pc = 0x8047f4u;
    // NOP
label_8047f8:
    // 0x8047f8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x8047f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8047fc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8047FCu;
    {
        const bool branch_taken_0x8047fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8047fc) {
            ctx->pc = 0x804820u;
            goto label_804820;
        }
    }
    ctx->pc = 0x804804u;
    // 0x804804: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x804804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x804808: 0x1450fffb  bne         $v0, $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x804808u;
    {
        const bool branch_taken_0x804808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x80480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804808u;
        // 0x80480c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804808) {
            ctx->pc = 0x8047F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8047f8;
        }
    }
    ctx->pc = 0x804810u;
    // 0x804810: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x804810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_804814:
    // 0x804814: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x804814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x804818: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x804818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x80481c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x80481cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_804820:
    // 0x804820: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x804820u;
    {
        const bool branch_taken_0x804820 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x804824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804820u;
        // 0x804824: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804820) {
            ctx->pc = 0x80489Cu;
            goto label_80489c;
        }
    }
    ctx->pc = 0x804828u;
    // 0x804828: 0xc201270  jal         func_8049C0
    ctx->pc = 0x804828u;
    SET_GPR_U32(ctx, 31, 0x804830u);
    ctx->pc = 0x80482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804828u;
    // 0x80482c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x804828u, 0x804830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804830u;
label_804830:
    // 0x804830: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x804830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804834: 0x1620001a  bnez        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x804834u;
    {
        const bool branch_taken_0x804834 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x804838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804834u;
        // 0x804838: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804834) {
            ctx->pc = 0x8048A0u;
            goto label_8048a0;
        }
    }
    ctx->pc = 0x80483Cu;
    // 0x80483c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x80483cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x804840: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x804840u;
    {
        const bool branch_taken_0x804840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x804840) {
            ctx->pc = 0x804844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804840u;
            // 0x804844: 0x92020030  lbu         $v0, 0x30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804854u;
            goto label_804854;
        }
    }
    ctx->pc = 0x804848u;
    // 0x804848: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x804848u;
    SET_GPR_U32(ctx, 31, 0x804850u);
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x804848u, 0x804850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804850u;
label_804850:
    // 0x804850: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x804850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
label_804854:
    // 0x804854: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x804854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x804858: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x804858u;
    {
        const bool branch_taken_0x804858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804858u;
        // 0x80485c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804858) {
            ctx->pc = 0x804874u;
            goto label_804874;
        }
    }
    ctx->pc = 0x804860u;
    // 0x804860: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x804860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804864: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x804864u;
    SET_GPR_U32(ctx, 31, 0x80486Cu);
    ctx->pc = 0x804868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804864u;
    // 0x804868: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x804864u, 0x80486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80486Cu;
label_80486c:
    // 0x80486c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x80486Cu;
    {
        const bool branch_taken_0x80486c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80486Cu;
        // 0x804870: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80486c) {
            ctx->pc = 0x8048A0u;
            goto label_8048a0;
        }
    }
    ctx->pc = 0x804874u;
label_804874:
    // 0x804874: 0x92060039  lbu         $a2, 0x39($s0)
    ctx->pc = 0x804874u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
    // 0x804878: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x804878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x80487c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x80487cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x804880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x804880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804884: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x804884u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x804888: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x804888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x80488c: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x80488Cu;
    SET_GPR_U32(ctx, 31, 0x804894u);
    ctx->pc = 0x804890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80488Cu;
    // 0x804890: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80488Cu, 0x804894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804894u;
label_804894:
    // 0x804894: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x804894u;
    {
        const bool branch_taken_0x804894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804894u;
        // 0x804898: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804894) {
            ctx->pc = 0x8048A0u;
            goto label_8048a0;
        }
    }
    ctx->pc = 0x80489Cu;
label_80489c:
    // 0x80489c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x80489cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8048a0:
    // 0x8048a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8048a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8048a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x8048a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8048a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x8048a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8048ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8048acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8048b0: 0x3e00008  jr          $ra
    ctx->pc = 0x8048B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8048B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8048B0u;
        // 0x8048b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8048B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8048B8u;
}
