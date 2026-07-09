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

// Function: sub_00635698
// Address: 0x635698 - 0x6357a0
void sub_00635698_0x635698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00635698_0x635698");
#endif

    switch (ctx->pc) {
        case 0x6356b8u: goto label_6356b8;
        case 0x6356ccu: goto label_6356cc;
        case 0x6356e0u: goto label_6356e0;
        case 0x6356fcu: goto label_6356fc;
        case 0x63572cu: goto label_63572c;
        case 0x635758u: goto label_635758;
        case 0x635760u: goto label_635760;
        case 0x635774u: goto label_635774;
        default: break;
    }

    ctx->pc = 0x635698u;

    // 0x635698: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x635698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x63569c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x63569cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6356a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6356a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6356a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6356a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6356a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6356a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6356ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6356acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6356b0: 0xc18d282  jal         func_634A08
    ctx->pc = 0x6356B0u;
    SET_GPR_U32(ctx, 31, 0x6356B8u);
    ctx->pc = 0x6356B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6356B0u;
    // 0x6356b4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634A08u, 0x6356B0u, 0x6356B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6356B8u;
label_6356b8:
    // 0x6356b8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6356b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6356bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6356bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6356c0: 0x27869eb0  addiu       $a2, $gp, -0x6150
    ctx->pc = 0x6356c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942384));
    // 0x6356c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6356C4u;
    SET_GPR_U32(ctx, 31, 0x6356CCu);
    ctx->pc = 0x6356C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6356C4u;
    // 0x6356c8: 0x24a52b10  addiu       $a1, $a1, 0x2B10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6356C4u, 0x6356CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6356CCu;
label_6356cc:
    // 0x6356cc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6356ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6356d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6356d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6356d4: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x6356d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x6356d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6356D8u;
    SET_GPR_U32(ctx, 31, 0x6356E0u);
    ctx->pc = 0x6356DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6356D8u;
    // 0x6356dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6356D8u, 0x6356E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6356E0u;
label_6356e0:
    // 0x6356e0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6356e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6356e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6356e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6356e8: 0x24a52b38  addiu       $a1, $a1, 0x2B38
    ctx->pc = 0x6356e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11064));
    // 0x6356ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6356ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6356f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6356f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6356f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6356F4u;
    SET_GPR_U32(ctx, 31, 0x6356FCu);
    ctx->pc = 0x6356F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6356F4u;
    // 0x6356f8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6356F4u, 0x6356FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6356FCu;
label_6356fc:
    // 0x6356fc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6356fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x635700: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x635700u;
    {
        const bool branch_taken_0x635700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x635704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635700u;
        // 0x635704: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635700) {
            ctx->pc = 0x635734u;
            goto label_635734;
        }
    }
    ctx->pc = 0x635708u;
    // 0x635708: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63570c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63570cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635710: 0x24a52b80  addiu       $a1, $a1, 0x2B80
    ctx->pc = 0x635710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11136));
    // 0x635714: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x635714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635718: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x635718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63571c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63571cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635720: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x635720u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635724u;
    SET_GPR_U32(ctx, 31, 0x63572Cu);
    ctx->pc = 0x635728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635724u;
    // 0x635728: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635724u, 0x63572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63572Cu;
label_63572c:
    // 0x63572c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x63572Cu;
    {
        const bool branch_taken_0x63572c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63572c) {
            ctx->pc = 0x635758u;
            goto label_635758;
        }
    }
    ctx->pc = 0x635734u;
label_635734:
    // 0x635734: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635738: 0x24a52be0  addiu       $a1, $a1, 0x2BE0
    ctx->pc = 0x635738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11232));
    // 0x63573c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63573cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635740: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x635740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x635744: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x635744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635748: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x635748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63574c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x63574cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x635750: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635750u;
    SET_GPR_U32(ctx, 31, 0x635758u);
    ctx->pc = 0x635754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635750u;
    // 0x635754: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635750u, 0x635758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635758u;
label_635758:
    // 0x635758: 0xc18ce90  jal         func_633A40
    ctx->pc = 0x635758u;
    SET_GPR_U32(ctx, 31, 0x635760u);
    ctx->pc = 0x633A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633A40u, 0x635758u, 0x635760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635760u;
label_635760:
    // 0x635760: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635768: 0x27869eae  addiu       $a2, $gp, -0x6152
    ctx->pc = 0x635768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942382));
    // 0x63576c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63576Cu;
    SET_GPR_U32(ctx, 31, 0x635774u);
    ctx->pc = 0x635770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63576Cu;
    // 0x635770: 0x24a52c20  addiu       $a1, $a1, 0x2C20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63576Cu, 0x635774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635774u;
label_635774:
    // 0x635774: 0xa7909ea0  sh          $s0, -0x6160($gp)
    ctx->pc = 0x635774u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942368), (uint16_t)GPR_U32(ctx, 16));
    // 0x635778: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x635778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63577c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x63577cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x635780: 0xa4317612  sh          $s1, 0x7612($at)
    ctx->pc = 0x635780u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x907612u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x907612u, _value); } while (0);
    // 0x635784: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x635784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x635788: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x635788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63578c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63578cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x635790: 0xa3839eb1  sb          $v1, -0x614F($gp)
    ctx->pc = 0x635790u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942385), (uint8_t)GPR_U32(ctx, 3));
    // 0x635794: 0x3e00008  jr          $ra
    ctx->pc = 0x635794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635794u;
        // 0x635798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63579Cu;
    // 0x63579c: 0x0  nop
    ctx->pc = 0x63579cu;
    // NOP
}
