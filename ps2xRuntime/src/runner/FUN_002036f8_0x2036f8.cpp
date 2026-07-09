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

// Function: FUN_002036f8
// Address: 0x2036f8 - 0x203a80
void FUN_002036f8_0x2036f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002036f8_0x2036f8");
#endif

    switch (ctx->pc) {
        case 0x20373cu: goto label_20373c;
        case 0x203754u: goto label_203754;
        case 0x20378cu: goto label_20378c;
        case 0x2037a0u: goto label_2037a0;
        case 0x2037c0u: goto label_2037c0;
        case 0x2037f0u: goto label_2037f0;
        case 0x203800u: goto label_203800;
        case 0x20381cu: goto label_20381c;
        case 0x20383cu: goto label_20383c;
        case 0x203854u: goto label_203854;
        case 0x203870u: goto label_203870;
        case 0x203890u: goto label_203890;
        case 0x2038a4u: goto label_2038a4;
        case 0x2038b8u: goto label_2038b8;
        case 0x2038ccu: goto label_2038cc;
        case 0x2038ecu: goto label_2038ec;
        case 0x20393cu: goto label_20393c;
        case 0x203950u: goto label_203950;
        case 0x20396cu: goto label_20396c;
        case 0x203988u: goto label_203988;
        case 0x2039d0u: goto label_2039d0;
        case 0x2039e8u: goto label_2039e8;
        case 0x203a34u: goto label_203a34;
        case 0x203a4cu: goto label_203a4c;
        default: break;
    }

    ctx->pc = 0x2036f8u;

    // 0x2036f8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2036f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2036fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2036fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203700: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x203700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x203704: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x203704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203708: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x203708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x20370c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x20370cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x203710: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x203710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x203714: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x203714u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x203718: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x203718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x20371c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x20371cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x203720: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x203720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x203724: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x203724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x203728: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x203728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x20372c: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x20372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x203730: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x203730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x203734: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x203734u;
    SET_GPR_U32(ctx, 31, 0x20373Cu);
    ctx->pc = 0x203738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203734u;
    // 0x203738: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x203734u, 0x20373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20373Cu;
label_20373c:
    // 0x20373c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x20373cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x203740: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x203740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x203744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203748: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x203748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20374c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x20374Cu;
    SET_GPR_U32(ctx, 31, 0x203754u);
    ctx->pc = 0x203750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20374Cu;
    // 0x203750: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x20374Cu, 0x203754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203754u;
label_203754:
    // 0x203754: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x203754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x203758: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x203758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20375c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x20375cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x203760: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x203760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x203764: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x203764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x203768: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x203768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20376c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x20376cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x203770: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x203770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x203774: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x203774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x203778: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x203778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x20377c: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x20377cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x203780: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x203780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x203784: 0xc080854  jal         func_202150
    ctx->pc = 0x203784u;
    SET_GPR_U32(ctx, 31, 0x20378Cu);
    ctx->pc = 0x203788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203784u;
    // 0x203788: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202150u, 0x203784u, 0x20378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20378Cu;
label_20378c:
    // 0x20378c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20378cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203790: 0x16000097  bnez        $s0, . + 4 + (0x97 << 2)
    ctx->pc = 0x203790u;
    {
        const bool branch_taken_0x203790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x203790) {
            ctx->pc = 0x2039F0u;
            goto label_2039f0;
        }
    }
    ctx->pc = 0x203798u;
    // 0x203798: 0xc0809ec  jal         func_2027B0
    ctx->pc = 0x203798u;
    SET_GPR_U32(ctx, 31, 0x2037A0u);
    ctx->pc = 0x2027B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2027B0u, 0x203798u, 0x2037A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2037A0u;
label_2037a0:
    // 0x2037a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2037a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2037a4: 0x16000092  bnez        $s0, . + 4 + (0x92 << 2)
    ctx->pc = 0x2037A4u;
    {
        const bool branch_taken_0x2037a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2037A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037A4u;
        // 0x2037a8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2037a4) {
            ctx->pc = 0x2039F0u;
            goto label_2039f0;
        }
    }
    ctx->pc = 0x2037ACu;
    // 0x2037ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2037acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2037b0: 0x24a55bf8  addiu       $a1, $a1, 0x5BF8
    ctx->pc = 0x2037b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23544));
    // 0x2037b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2037b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2037b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2037B8u;
    SET_GPR_U32(ctx, 31, 0x2037C0u);
    ctx->pc = 0x2037BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2037B8u;
    // 0x2037bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2037B8u, 0x2037C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2037C0u;
label_2037c0:
    // 0x2037c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2037c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2037c4: 0x1600008a  bnez        $s0, . + 4 + (0x8A << 2)
    ctx->pc = 0x2037C4u;
    {
        const bool branch_taken_0x2037c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2037c4) {
            ctx->pc = 0x2039F0u;
            goto label_2039f0;
        }
    }
    ctx->pc = 0x2037CCu;
    // 0x2037cc: 0x3c1e0011  lui         $fp, 0x11
    ctx->pc = 0x2037ccu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
    // 0x2037d0: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x2037d0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x2037d4: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x2037d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x2037d8: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x2037d8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x2037dc: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x2037dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x2037e0: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x2037e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x2037e4: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x2037e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x2037e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2037e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2037ec: 0x0  nop
    ctx->pc = 0x2037ecu;
    // NOP
label_2037f0:
    // 0x2037f0: 0x27c57330  addiu       $a1, $fp, 0x7330
    ctx->pc = 0x2037f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 29488));
    // 0x2037f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2037f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2037f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2037F8u;
    SET_GPR_U32(ctx, 31, 0x203800u);
    ctx->pc = 0x2037FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2037F8u;
    // 0x2037fc: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2037F8u, 0x203800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203800u;
label_203800:
    // 0x203800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203804: 0x1600007a  bnez        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x203804u;
    {
        const bool branch_taken_0x203804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203804u;
        // 0x203808: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203804) {
            ctx->pc = 0x2039F0u;
            goto label_2039f0;
        }
    }
    ctx->pc = 0x20380Cu;
    // 0x20380c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20380cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203810: 0x26e5dcf0  addiu       $a1, $s7, -0x2310
    ctx->pc = 0x203810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958320));
    // 0x203814: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203814u;
    SET_GPR_U32(ctx, 31, 0x20381Cu);
    ctx->pc = 0x203818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203814u;
    // 0x203818: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203814u, 0x20381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20381Cu;
label_20381c:
    // 0x20381c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x20381cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x203820: 0x14600071  bnez        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x203820u;
    {
        const bool branch_taken_0x203820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203820u;
        // 0x203824: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203820) {
            ctx->pc = 0x2039E8u;
            goto label_2039e8;
        }
    }
    ctx->pc = 0x203828u;
    // 0x203828: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x203828u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x20382c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x20382cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203830: 0x26c55c38  addiu       $a1, $s6, 0x5C38
    ctx->pc = 0x203830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23608));
    // 0x203834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203834u;
    SET_GPR_U32(ctx, 31, 0x20383Cu);
    ctx->pc = 0x203838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203834u;
    // 0x203838: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203834u, 0x20383Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20383Cu;
label_20383c:
    // 0x20383c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20383cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203840: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x203840u;
    {
        const bool branch_taken_0x203840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203840u;
        // 0x203844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203840) {
            ctx->pc = 0x20398Cu;
            goto label_20398c;
        }
    }
    ctx->pc = 0x203848u;
    // 0x203848: 0x26855c78  addiu       $a1, $s4, 0x5C78
    ctx->pc = 0x203848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23672));
    // 0x20384c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20384Cu;
    SET_GPR_U32(ctx, 31, 0x203854u);
    ctx->pc = 0x203850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20384Cu;
    // 0x203850: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20384Cu, 0x203854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203854u;
label_203854:
    // 0x203854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203858: 0x1600004c  bnez        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x203858u;
    {
        const bool branch_taken_0x203858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203858u;
        // 0x20385c: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203858) {
            ctx->pc = 0x20398Cu;
            goto label_20398c;
        }
    }
    ctx->pc = 0x203860u;
    // 0x203860: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x203860u;
    {
        const bool branch_taken_0x203860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203860u;
        // 0x203864: 0x97a50020  lhu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203860) {
            ctx->pc = 0x20398Cu;
            goto label_20398c;
        }
    }
    ctx->pc = 0x203868u;
    // 0x203868: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x203868u;
    SET_GPR_U32(ctx, 31, 0x203870u);
    ctx->pc = 0x20386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203868u;
    // 0x20386c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x203868u, 0x203870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203870u;
label_203870:
    // 0x203870: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x203870u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x203874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203878: 0x26a55ca0  addiu       $a1, $s5, 0x5CA0
    ctx->pc = 0x203878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23712));
    // 0x20387c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20387cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203880: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x203880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x203884: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x203884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x203888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203888u;
    SET_GPR_U32(ctx, 31, 0x203890u);
    ctx->pc = 0x20388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203888u;
    // 0x20388c: 0x27a90048  addiu       $t1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203888u, 0x203890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203890u;
label_203890:
    // 0x203890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203894: 0x1600003d  bnez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x203894u;
    {
        const bool branch_taken_0x203894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203894u;
        // 0x203898: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203894) {
            ctx->pc = 0x20398Cu;
            goto label_20398c;
        }
    }
    ctx->pc = 0x20389Cu;
    // 0x20389c: 0xc0810de  jal         func_204378
    ctx->pc = 0x20389Cu;
    SET_GPR_U32(ctx, 31, 0x2038A4u);
    ctx->pc = 0x2038A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20389Cu;
    // 0x2038a0: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204378u, 0x20389Cu, 0x2038A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038A4u;
label_2038a4:
    // 0x2038a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2038a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038a8: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2038A8u;
    {
        const bool branch_taken_0x2038a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2038ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2038A8u;
        // 0x2038ac: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2038a8) {
            ctx->pc = 0x2038F4u;
            goto label_2038f4;
        }
    }
    ctx->pc = 0x2038B0u;
    // 0x2038b0: 0xc080ac6  jal         func_202B18
    ctx->pc = 0x2038B0u;
    SET_GPR_U32(ctx, 31, 0x2038B8u);
    ctx->pc = 0x2038B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2038B0u;
    // 0x2038b4: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202B18u, 0x2038B0u, 0x2038B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038B8u;
label_2038b8:
    // 0x2038b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2038b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038bc: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2038BCu;
    {
        const bool branch_taken_0x2038bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2038C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2038BCu;
        // 0x2038c0: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2038bc) {
            ctx->pc = 0x2038F4u;
            goto label_2038f4;
        }
    }
    ctx->pc = 0x2038C4u;
    // 0x2038c4: 0xc080b60  jal         func_202D80
    ctx->pc = 0x2038C4u;
    SET_GPR_U32(ctx, 31, 0x2038CCu);
    ctx->pc = 0x2038C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2038C4u;
    // 0x2038c8: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202D80u, 0x2038C4u, 0x2038CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038CCu;
label_2038cc:
    // 0x2038cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2038ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038d0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2038D0u;
    {
        const bool branch_taken_0x2038d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2038D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2038D0u;
        // 0x2038d4: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2038d0) {
            ctx->pc = 0x2038F4u;
            goto label_2038f4;
        }
    }
    ctx->pc = 0x2038D8u;
    // 0x2038d8: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x2038d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2038dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2038dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038e0: 0x26655ce0  addiu       $a1, $s3, 0x5CE0
    ctx->pc = 0x2038e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23776));
    // 0x2038e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2038E4u;
    SET_GPR_U32(ctx, 31, 0x2038ECu);
    ctx->pc = 0x2038E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2038E4u;
    // 0x2038e8: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2038E4u, 0x2038ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038ECu;
label_2038ec:
    // 0x2038ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2038ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038f0: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x2038f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_2038f4:
    // 0x2038f4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2038F4u;
    {
        const bool branch_taken_0x2038f4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2038F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2038F4u;
        // 0x2038f8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2038f4) {
            ctx->pc = 0x203910u;
            goto label_203910;
        }
    }
    ctx->pc = 0x2038FCu;
    // 0x2038fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2038fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203900: 0x0  nop
    ctx->pc = 0x203900u;
    // NOP
    // 0x203904: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x203904u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x203908: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x203908u;
    {
        const bool branch_taken_0x203908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203908) {
            ctx->pc = 0x203928u;
            goto label_203928;
        }
    }
    ctx->pc = 0x203910u;
label_203910:
    // 0x203910: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x203910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x203914: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x203914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x203918: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20391c: 0x0  nop
    ctx->pc = 0x20391cu;
    // NOP
    // 0x203920: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x203920u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x203924: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x203924u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_203928:
    // 0x203928: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x203928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x20392c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x20392cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x203930: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x203930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x203934: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x203934u;
    SET_GPR_U32(ctx, 31, 0x20393Cu);
    ctx->pc = 0x203938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203934u;
    // 0x203938: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x203934u, 0x20393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20393Cu;
label_20393c:
    // 0x20393c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20393cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203940: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x203940u;
    {
        const bool branch_taken_0x203940 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203940u;
        // 0x203944: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203940) {
            ctx->pc = 0x20398Cu;
            goto label_20398c;
        }
    }
    ctx->pc = 0x203948u;
    // 0x203948: 0xc08115c  jal         func_204570
    ctx->pc = 0x203948u;
    SET_GPR_U32(ctx, 31, 0x203950u);
    ctx->pc = 0x20394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203948u;
    // 0x20394c: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204570u, 0x203948u, 0x203950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203950u;
label_203950:
    // 0x203950: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203954: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x203954u;
    {
        const bool branch_taken_0x203954 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203954u;
        // 0x203958: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203954) {
            ctx->pc = 0x20398Cu;
            goto label_20398c;
        }
    }
    ctx->pc = 0x20395Cu;
    // 0x20395c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20395cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203960: 0x26455d18  addiu       $a1, $s2, 0x5D18
    ctx->pc = 0x203960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23832));
    // 0x203964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203964u;
    SET_GPR_U32(ctx, 31, 0x20396Cu);
    ctx->pc = 0x203968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203964u;
    // 0x203968: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203964u, 0x20396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20396Cu;
label_20396c:
    // 0x20396c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20396cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203970: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x203970u;
    {
        const bool branch_taken_0x203970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203970u;
        // 0x203974: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203970) {
            ctx->pc = 0x20398Cu;
            goto label_20398c;
        }
    }
    ctx->pc = 0x203978u;
    // 0x203978: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x203978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x20397c: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x20397cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x203980: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x203980u;
    SET_GPR_U32(ctx, 31, 0x203988u);
    ctx->pc = 0x203984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203980u;
    // 0x203984: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x203980u, 0x203988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203988u;
label_203988:
    // 0x203988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20398c:
    // 0x20398c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20398Cu;
    {
        const bool branch_taken_0x20398c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x203990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20398Cu;
        // 0x203990: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20398c) {
            ctx->pc = 0x2039B0u;
            goto label_2039b0;
        }
    }
    ctx->pc = 0x203994u;
    // 0x203994: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x203994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x203998: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x203998u;
    {
        const bool branch_taken_0x203998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203998u;
        // 0x20399c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203998) {
            ctx->pc = 0x2039B0u;
            goto label_2039b0;
        }
    }
    ctx->pc = 0x2039A0u;
    // 0x2039a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2039A0u;
    {
        const bool branch_taken_0x2039a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2039A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039A0u;
        // 0x2039a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039a0) {
            ctx->pc = 0x2039B0u;
            goto label_2039b0;
        }
    }
    ctx->pc = 0x2039A8u;
    // 0x2039a8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2039A8u;
    {
        const bool branch_taken_0x2039a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2039ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039A8u;
        // 0x2039ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039a8) {
            ctx->pc = 0x2039B8u;
            goto label_2039b8;
        }
    }
    ctx->pc = 0x2039B0u;
label_2039b0:
    // 0x2039b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2039b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2039b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2039b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2039b8:
    // 0x2039b8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2039B8u;
    {
        const bool branch_taken_0x2039b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2039BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039B8u;
        // 0x2039bc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039b8) {
            ctx->pc = 0x2039D8u;
            goto label_2039d8;
        }
    }
    ctx->pc = 0x2039C0u;
    // 0x2039c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2039C0u;
    {
        const bool branch_taken_0x2039c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2039C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039C0u;
        // 0x2039c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039c0) {
            ctx->pc = 0x2039E8u;
            goto label_2039e8;
        }
    }
    ctx->pc = 0x2039C8u;
    // 0x2039c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2039C8u;
    SET_GPR_U32(ctx, 31, 0x2039D0u);
    ctx->pc = 0x2039CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2039C8u;
    // 0x2039cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2039C8u, 0x2039D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2039D0u;
label_2039d0:
    // 0x2039d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2039D0u;
    {
        const bool branch_taken_0x2039d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2039D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039D0u;
        // 0x2039d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039d0) {
            ctx->pc = 0x2039E8u;
            goto label_2039e8;
        }
    }
    ctx->pc = 0x2039D8u;
label_2039d8:
    // 0x2039d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2039D8u;
    {
        const bool branch_taken_0x2039d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2039d8) {
            ctx->pc = 0x2039E8u;
            goto label_2039e8;
        }
    }
    ctx->pc = 0x2039E0u;
    // 0x2039e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2039E0u;
    SET_GPR_U32(ctx, 31, 0x2039E8u);
    ctx->pc = 0x2039E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2039E0u;
    // 0x2039e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2039E0u, 0x2039E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2039E8u;
label_2039e8:
    // 0x2039e8: 0x5200ff81  beql        $s0, $zero, . + 4 + (-0x7F << 2)
    ctx->pc = 0x2039E8u;
    {
        const bool branch_taken_0x2039e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2039e8) {
            ctx->pc = 0x2039ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2039E8u;
            // 0x2039ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2037F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2037f0;
        }
    }
    ctx->pc = 0x2039F0u;
label_2039f0:
    // 0x2039f0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2039F0u;
    {
        const bool branch_taken_0x2039f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2039F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039F0u;
        // 0x2039f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039f0) {
            ctx->pc = 0x203A14u;
            goto label_203a14;
        }
    }
    ctx->pc = 0x2039F8u;
    // 0x2039f8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2039f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2039fc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2039FCu;
    {
        const bool branch_taken_0x2039fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039FCu;
        // 0x203a00: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039fc) {
            ctx->pc = 0x203A14u;
            goto label_203a14;
        }
    }
    ctx->pc = 0x203A04u;
    // 0x203a04: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203A04u;
    {
        const bool branch_taken_0x203a04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A04u;
        // 0x203a08: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a04) {
            ctx->pc = 0x203A14u;
            goto label_203a14;
        }
    }
    ctx->pc = 0x203A0Cu;
    // 0x203a0c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203A0Cu;
    {
        const bool branch_taken_0x203a0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x203A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A0Cu;
        // 0x203a10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a0c) {
            ctx->pc = 0x203A1Cu;
            goto label_203a1c;
        }
    }
    ctx->pc = 0x203A14u;
label_203a14:
    // 0x203a14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203a18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x203a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_203a1c:
    // 0x203a1c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x203A1Cu;
    {
        const bool branch_taken_0x203a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x203A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A1Cu;
        // 0x203a20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a1c) {
            ctx->pc = 0x203A3Cu;
            goto label_203a3c;
        }
    }
    ctx->pc = 0x203A24u;
    // 0x203a24: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x203A24u;
    {
        const bool branch_taken_0x203a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A24u;
        // 0x203a28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a24) {
            ctx->pc = 0x203A4Cu;
            goto label_203a4c;
        }
    }
    ctx->pc = 0x203A2Cu;
    // 0x203a2c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203A2Cu;
    SET_GPR_U32(ctx, 31, 0x203A34u);
    ctx->pc = 0x203A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203A2Cu;
    // 0x203a30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203A2Cu, 0x203A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203A34u;
label_203a34:
    // 0x203a34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x203A34u;
    {
        const bool branch_taken_0x203a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A34u;
        // 0x203a38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a34) {
            ctx->pc = 0x203A4Cu;
            goto label_203a4c;
        }
    }
    ctx->pc = 0x203A3Cu;
label_203a3c:
    // 0x203a3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x203A3Cu;
    {
        const bool branch_taken_0x203a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A3Cu;
        // 0x203a40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a3c) {
            ctx->pc = 0x203A50u;
            goto label_203a50;
        }
    }
    ctx->pc = 0x203A44u;
    // 0x203a44: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203A44u;
    SET_GPR_U32(ctx, 31, 0x203A4Cu);
    ctx->pc = 0x203A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203A44u;
    // 0x203a48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203A44u, 0x203A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203A4Cu;
label_203a4c:
    // 0x203a4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x203a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_203a50:
    // 0x203a50: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x203a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x203a54: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x203a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x203a58: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x203a58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x203a5c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x203a5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x203a60: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x203a60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x203a64: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x203a64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x203a68: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x203a68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x203a6c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x203a6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x203a70: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x203a70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203a74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x203a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203a78: 0x3e00008  jr          $ra
    ctx->pc = 0x203A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A78u;
        // 0x203a7c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203A80u;
}
