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

// Function: FUN_00585690
// Address: 0x585690 - 0x585880
void FUN_00585690_0x585690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00585690_0x585690");
#endif

    switch (ctx->pc) {
        case 0x5856d4u: goto label_5856d4;
        case 0x5856dcu: goto label_5856dc;
        case 0x5856e4u: goto label_5856e4;
        case 0x5856ecu: goto label_5856ec;
        case 0x5856fcu: goto label_5856fc;
        case 0x58571cu: goto label_58571c;
        case 0x58574cu: goto label_58574c;
        case 0x585778u: goto label_585778;
        case 0x5857acu: goto label_5857ac;
        case 0x5857d4u: goto label_5857d4;
        case 0x5857fcu: goto label_5857fc;
        case 0x585824u: goto label_585824;
        case 0x585850u: goto label_585850;
        default: break;
    }

    ctx->pc = 0x585690u;

    // 0x585690: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x585690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x585694: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x585694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x585698: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x585698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x58569c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58569cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5856a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5856a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5856a4: 0x265301f0  addiu       $s3, $s2, 0x1F0
    ctx->pc = 0x5856a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 496));
    // 0x5856a8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5856a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5856ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5856acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5856b0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5856b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5856b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5856b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5856b8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5856b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5856bc: 0x265502c4  addiu       $s5, $s2, 0x2C4
    ctx->pc = 0x5856bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 708));
    // 0x5856c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5856c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5856c4: 0x26560398  addiu       $s6, $s2, 0x398
    ctx->pc = 0x5856c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 920));
    // 0x5856c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5856c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5856cc: 0xc2046ec  jal         func_811BB0
    ctx->pc = 0x5856CCu;
    SET_GPR_U32(ctx, 31, 0x5856D4u);
    ctx->pc = 0x5856D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5856CCu;
    // 0x5856d0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811BB0u, 0x5856CCu, 0x5856D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5856D4u;
label_5856d4:
    // 0x5856d4: 0xc2046ec  jal         func_811BB0
    ctx->pc = 0x5856D4u;
    SET_GPR_U32(ctx, 31, 0x5856DCu);
    ctx->pc = 0x5856D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5856D4u;
    // 0x5856d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811BB0u, 0x5856D4u, 0x5856DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5856DCu;
label_5856dc:
    // 0x5856dc: 0xc2046ec  jal         func_811BB0
    ctx->pc = 0x5856DCu;
    SET_GPR_U32(ctx, 31, 0x5856E4u);
    ctx->pc = 0x5856E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5856DCu;
    // 0x5856e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811BB0u, 0x5856DCu, 0x5856E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5856E4u;
label_5856e4:
    // 0x5856e4: 0xc1610aa  jal         func_5842A8
    ctx->pc = 0x5856E4u;
    SET_GPR_U32(ctx, 31, 0x5856ECu);
    ctx->pc = 0x5856E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5856E4u;
    // 0x5856e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5842A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5842A8u, 0x5856E4u, 0x5856ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5856ECu;
label_5856ec:
    // 0x5856ec: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x5856ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5856f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5856f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5856f4: 0xc1611d0  jal         func_584740
    ctx->pc = 0x5856F4u;
    SET_GPR_U32(ctx, 31, 0x5856FCu);
    ctx->pc = 0x5856F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5856F4u;
    // 0x5856f8: 0x8e260010  lw          $a2, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584740u, 0x5856F4u, 0x5856FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5856FCu;
label_5856fc:
    // 0x5856fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5856FCu;
    {
        const bool branch_taken_0x5856fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5856FCu;
        // 0x585700: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5856fc) {
            ctx->pc = 0x585724u;
            goto label_585724;
        }
    }
    ctx->pc = 0x585704u;
    // 0x585704: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x585704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x585708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x585708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58570c: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x58570cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x585710: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x585710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585714: 0xc16126c  jal         func_5849B0
    ctx->pc = 0x585714u;
    SET_GPR_U32(ctx, 31, 0x58571Cu);
    ctx->pc = 0x585718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585714u;
    // 0x585718: 0x8e280010  lw          $t0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5849B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5849B0u, 0x585714u, 0x58571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58571Cu;
label_58571c:
    // 0x58571c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x58571cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585720: 0x282180b  movn        $v1, $s4, $v0
    ctx->pc = 0x585720u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
label_585724:
    // 0x585724: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x585724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585728: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x585728u;
    {
        const bool branch_taken_0x585728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585728u;
        // 0x58572c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585728) {
            ctx->pc = 0x585758u;
            goto label_585758;
        }
    }
    ctx->pc = 0x585730u;
    // 0x585730: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x585730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x585734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x585734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585738: 0x8e270038  lw          $a3, 0x38($s1)
    ctx->pc = 0x585738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x58573c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x58573cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585740: 0x8e280010  lw          $t0, 0x10($s1)
    ctx->pc = 0x585740u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x585744: 0xc1611ee  jal         func_5847B8
    ctx->pc = 0x585744u;
    SET_GPR_U32(ctx, 31, 0x58574Cu);
    ctx->pc = 0x585748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585744u;
    // 0x585748: 0x9229003c  lbu         $t1, 0x3C($s1) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5847B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5847B8u, 0x585744u, 0x58574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58574Cu;
label_58574c:
    // 0x58574c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x58574cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585750: 0x282180b  movn        $v1, $s4, $v0
    ctx->pc = 0x585750u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
    // 0x585754: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x585754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_585758:
    // 0x585758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x585758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58575c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58575Cu;
    {
        const bool branch_taken_0x58575c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x585760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58575Cu;
        // 0x585760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58575c) {
            ctx->pc = 0x585784u;
            goto label_585784;
        }
    }
    ctx->pc = 0x585764u;
    // 0x585764: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x585764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x585768: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x585768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58576c: 0x8e270024  lw          $a3, 0x24($s1)
    ctx->pc = 0x58576cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x585770: 0xc16146a  jal         func_5851A8
    ctx->pc = 0x585770u;
    SET_GPR_U32(ctx, 31, 0x585778u);
    ctx->pc = 0x585774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585770u;
    // 0x585774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5851A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5851A8u, 0x585770u, 0x585778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585778u;
label_585778:
    // 0x585778: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x585778u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58577c: 0x282180b  movn        $v1, $s4, $v0
    ctx->pc = 0x58577cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
    // 0x585780: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x585780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_585784:
    // 0x585784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x585784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585788: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x585788u;
    {
        const bool branch_taken_0x585788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585788u;
        // 0x58578c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585788) {
            ctx->pc = 0x5857B8u;
            goto label_5857b8;
        }
    }
    ctx->pc = 0x585790u;
    // 0x585790: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x585790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x585794: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x585794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585798: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x585798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x58579c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5857a0: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x5857a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5857a4: 0xc16135a  jal         func_584D68
    ctx->pc = 0x5857A4u;
    SET_GPR_U32(ctx, 31, 0x5857ACu);
    ctx->pc = 0x5857A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5857A4u;
    // 0x5857a8: 0x8e290024  lw          $t1, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584D68u, 0x5857A4u, 0x5857ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5857ACu;
label_5857ac:
    // 0x5857ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5857acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5857b0: 0x282180b  movn        $v1, $s4, $v0
    ctx->pc = 0x5857b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
    // 0x5857b4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5857b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5857b8:
    // 0x5857b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5857b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5857bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5857BCu;
    {
        const bool branch_taken_0x5857bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5857C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5857BCu;
        // 0x5857c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5857bc) {
            ctx->pc = 0x5857E0u;
            goto label_5857e0;
        }
    }
    ctx->pc = 0x5857C4u;
    // 0x5857c4: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x5857c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5857c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5857c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5857cc: 0xc1612fc  jal         func_584BF0
    ctx->pc = 0x5857CCu;
    SET_GPR_U32(ctx, 31, 0x5857D4u);
    ctx->pc = 0x5857D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5857CCu;
    // 0x5857d0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584BF0u, 0x5857CCu, 0x5857D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5857D4u;
label_5857d4:
    // 0x5857d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5857d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5857d8: 0x282180b  movn        $v1, $s4, $v0
    ctx->pc = 0x5857d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
    // 0x5857dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5857dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5857e0:
    // 0x5857e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5857e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5857e4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5857E4u;
    {
        const bool branch_taken_0x5857e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5857E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5857E4u;
        // 0x5857e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5857e4) {
            ctx->pc = 0x585808u;
            goto label_585808;
        }
    }
    ctx->pc = 0x5857ECu;
    // 0x5857ec: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x5857ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5857f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5857f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5857f4: 0xc161186  jal         func_584618
    ctx->pc = 0x5857F4u;
    SET_GPR_U32(ctx, 31, 0x5857FCu);
    ctx->pc = 0x5857F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5857F4u;
    // 0x5857f8: 0x8e26002c  lw          $a2, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584618u, 0x5857F4u, 0x5857FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5857FCu;
label_5857fc:
    // 0x5857fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5857fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585800: 0x282180b  movn        $v1, $s4, $v0
    ctx->pc = 0x585800u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
    // 0x585804: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x585804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_585808:
    // 0x585808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x585808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58580c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58580Cu;
    {
        const bool branch_taken_0x58580c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x585810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58580Cu;
        // 0x585810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58580c) {
            ctx->pc = 0x585830u;
            goto label_585830;
        }
    }
    ctx->pc = 0x585814u;
    // 0x585814: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x585814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x585818: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x585818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58581c: 0xc16148e  jal         func_585238
    ctx->pc = 0x58581Cu;
    SET_GPR_U32(ctx, 31, 0x585824u);
    ctx->pc = 0x585820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58581Cu;
    // 0x585820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585238u, 0x58581Cu, 0x585824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585824u;
label_585824:
    // 0x585824: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x585824u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585828: 0x282180b  movn        $v1, $s4, $v0
    ctx->pc = 0x585828u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
    // 0x58582c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x58582cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_585830:
    // 0x585830: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x585830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585834: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x585834u;
    {
        const bool branch_taken_0x585834 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x585838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585834u;
        // 0x585838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585834) {
            ctx->pc = 0x585858u;
            goto label_585858;
        }
    }
    ctx->pc = 0x58583Cu;
    // 0x58583c: 0x8e270034  lw          $a3, 0x34($s1)
    ctx->pc = 0x58583cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x585840: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x585840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585844: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x585844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x585848: 0xc1613e6  jal         func_584F98
    ctx->pc = 0x585848u;
    SET_GPR_U32(ctx, 31, 0x585850u);
    ctx->pc = 0x58584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585848u;
    // 0x58584c: 0x8e26000c  lw          $a2, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584F98u, 0x585848u, 0x585850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585850u;
label_585850:
    // 0x585850: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x585850u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x585854: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x585854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_585858:
    // 0x585858: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x585858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58585c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x58585cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x585860: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x585860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x585864: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x585864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x585868: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x585868u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58586c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x58586cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x585870: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x585870u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x585874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x585874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x585878: 0x3e00008  jr          $ra
    ctx->pc = 0x585878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585878u;
        // 0x58587c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585880u;
}
