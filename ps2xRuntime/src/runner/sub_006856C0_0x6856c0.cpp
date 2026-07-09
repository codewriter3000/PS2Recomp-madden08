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

// Function: sub_006856C0
// Address: 0x6856c0 - 0x6857b0
void sub_006856C0_0x6856c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006856C0_0x6856c0");
#endif

    switch (ctx->pc) {
        case 0x685700u: goto label_685700;
        case 0x685754u: goto label_685754;
        case 0x68577cu: goto label_68577c;
        case 0x685794u: goto label_685794;
        default: break;
    }

    ctx->pc = 0x6856c0u;

    // 0x6856c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6856c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6856c4: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6856c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6856c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6856c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6856cc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6856ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6856d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6856d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6856d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6856d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6856d8: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6856d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6856dc: 0x2450b4d0  addiu       $s0, $v0, -0x4B30
    ctx->pc = 0x6856dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6856e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6856e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6856e4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6856e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6856e8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x6856e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6856ec: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x6856ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6856f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6856f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6856f4: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x6856f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6856f8: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x6856F8u;
    SET_GPR_U32(ctx, 31, 0x685700u);
    ctx->pc = 0x6856FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6856F8u;
    // 0x6856fc: 0x8c640070  lw          $a0, 0x70($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x6856F8u, 0x685700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685700u;
label_685700:
    // 0x685700: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x685700u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x685704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685708: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x685708u;
    {
        const bool branch_taken_0x685708 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x68570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685708u;
        // 0x68570c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685708) {
            ctx->pc = 0x685728u;
            goto label_685728;
        }
    }
    ctx->pc = 0x685710u;
    // 0x685710: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x685710u;
    {
        const bool branch_taken_0x685710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x685714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685710u;
        // 0x685714: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685710) {
            ctx->pc = 0x685720u;
            goto label_685720;
        }
    }
    ctx->pc = 0x685718u;
    // 0x685718: 0x5462001e  bnel        $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x685718u;
    {
        const bool branch_taken_0x685718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x685718) {
            ctx->pc = 0x68571Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685718u;
            // 0x68571c: 0xafa4001c  sw          $a0, 0x1C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x685794u;
            goto label_685794;
        }
    }
    ctx->pc = 0x685720u;
label_685720:
    // 0x685720: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x685720u;
    {
        const bool branch_taken_0x685720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685720u;
        // 0x685724: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685720) {
            ctx->pc = 0x685794u;
            goto label_685794;
        }
    }
    ctx->pc = 0x685728u;
label_685728:
    // 0x685728: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x685728u;
    {
        const bool branch_taken_0x685728 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x685728) {
            ctx->pc = 0x68572Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685728u;
            // 0x68572c: 0x96020094  lhu         $v0, 0x94($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68575Cu;
            goto label_68575c;
        }
    }
    ctx->pc = 0x685730u;
    // 0x685730: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x685730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x685734: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x685734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x685738: 0x24c6b4b0  addiu       $a2, $a2, -0x4B50
    ctx->pc = 0x685738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948016));
    // 0x68573c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68573cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685740: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x685740u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86B4B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B4B4u, _value); } while (0);
    // 0x685744: 0x24a5b728  addiu       $a1, $a1, -0x48D8
    ctx->pc = 0x685744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948648));
    // 0x685748: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x685748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68574c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68574Cu;
    SET_GPR_U32(ctx, 31, 0x685754u);
    ctx->pc = 0x685750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68574Cu;
    // 0x685750: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68574Cu, 0x685754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685754u;
label_685754:
    // 0x685754: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x685754u;
    {
        const bool branch_taken_0x685754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685754u;
        // 0x685758: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685754) {
            ctx->pc = 0x685780u;
            goto label_685780;
        }
    }
    ctx->pc = 0x68575Cu;
label_68575c:
    // 0x68575c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68575cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x685760: 0x24c6b4c0  addiu       $a2, $a2, -0x4B40
    ctx->pc = 0x685760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948032));
    // 0x685764: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x685764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685768: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x685768u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86B4C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B4C4u, _value); } while (0);
    // 0x68576c: 0x24a5b728  addiu       $a1, $a1, -0x48D8
    ctx->pc = 0x68576cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948648));
    // 0x685770: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x685770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685774u;
    SET_GPR_U32(ctx, 31, 0x68577Cu);
    ctx->pc = 0x685778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685774u;
    // 0x685778: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685774u, 0x68577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68577Cu;
label_68577c:
    // 0x68577c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68577cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_685780:
    // 0x685780: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x685780u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x685784: 0x24a5b748  addiu       $a1, $a1, -0x48B8
    ctx->pc = 0x685784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948680));
    // 0x685788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68578c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68578Cu;
    SET_GPR_U32(ctx, 31, 0x685794u);
    ctx->pc = 0x685790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68578Cu;
    // 0x685790: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68578Cu, 0x685794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685794u;
label_685794:
    // 0x685794: 0x93a2001c  lbu         $v0, 0x1C($sp)
    ctx->pc = 0x685794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x685798: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x685798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68579c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68579cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6857a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6857a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6857a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6857A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6857A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6857A4u;
        // 0x6857a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6857A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6857ACu;
    // 0x6857ac: 0x0  nop
    ctx->pc = 0x6857acu;
    // NOP
}
