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

// Function: sub_002668D8
// Address: 0x2668d8 - 0x2669f8
void sub_002668D8_0x2668d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002668D8_0x2668d8");
#endif

    switch (ctx->pc) {
        case 0x2668f4u: goto label_2668f4;
        case 0x266904u: goto label_266904;
        case 0x266910u: goto label_266910;
        case 0x266920u: goto label_266920;
        case 0x266938u: goto label_266938;
        case 0x266948u: goto label_266948;
        case 0x26695cu: goto label_26695c;
        case 0x26697cu: goto label_26697c;
        case 0x2669a8u: goto label_2669a8;
        default: break;
    }

    ctx->pc = 0x2668d8u;

    // 0x2668d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2668d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2668dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2668dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2668e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2668e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2668e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2668e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2668e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2668e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2668ec: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x2668ECu;
    SET_GPR_U32(ctx, 31, 0x2668F4u);
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x2668ECu, 0x2668F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668F4u;
label_2668f4:
    // 0x2668f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2668F4u;
    {
        const bool branch_taken_0x2668f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2668F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668F4u;
        // 0x2668f8: 0x24117fff  addiu       $s1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2668f4) {
            ctx->pc = 0x266908u;
            goto label_266908;
        }
    }
    ctx->pc = 0x2668FCu;
    // 0x2668fc: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x2668FCu;
    SET_GPR_U32(ctx, 31, 0x266904u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x2668FCu, 0x266904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266904u;
label_266904:
    // 0x266904: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x266904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_266908:
    // 0x266908: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x266908u;
    SET_GPR_U32(ctx, 31, 0x266910u);
    ctx->pc = 0x26690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266908u;
    // 0x26690c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x266908u, 0x266910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266910u;
label_266910:
    // 0x266910: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x266910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x266914: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x266914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266918: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x266918u;
    SET_GPR_U32(ctx, 31, 0x266920u);
    ctx->pc = 0x26691Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266918u;
    // 0x26691c: 0x2484a870  addiu       $a0, $a0, -0x5790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x266918u, 0x266920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266920u;
label_266920:
    // 0x266920: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x266920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x266924: 0x8c422ed8  lw          $v0, 0x2ED8($v0)
    ctx->pc = 0x266924u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912ED8u));
    // 0x266928: 0x1202002c  beq         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x266928u;
    {
        const bool branch_taken_0x266928 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266928u;
        // 0x26692c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266928) {
            ctx->pc = 0x2669DCu;
            goto label_2669dc;
        }
    }
    ctx->pc = 0x266930u;
    // 0x266930: 0xc08e60a  jal         func_239828
    ctx->pc = 0x266930u;
    SET_GPR_U32(ctx, 31, 0x266938u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x266930u, 0x266938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266938u;
label_266938:
    // 0x266938: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x266938u;
    {
        const bool branch_taken_0x266938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266938u;
        // 0x26693c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266938) {
            ctx->pc = 0x2669DCu;
            goto label_2669dc;
        }
    }
    ctx->pc = 0x266940u;
    // 0x266940: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x266940u;
    SET_GPR_U32(ctx, 31, 0x266948u);
    ctx->pc = 0x266944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266940u;
    // 0x266944: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x266940u, 0x266948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266948u;
label_266948:
    // 0x266948: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x266948u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x26694c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26694cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x266950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266954: 0xc06a118  jal         func_1A8460
    ctx->pc = 0x266954u;
    SET_GPR_U32(ctx, 31, 0x26695Cu);
    ctx->pc = 0x266958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266954u;
    // 0x266958: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8460u, 0x266954u, 0x26695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26695Cu;
label_26695c:
    // 0x26695c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26695cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x266960: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x266960u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x266964: 0x24a5a8f0  addiu       $a1, $a1, -0x5710
    ctx->pc = 0x266964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945008));
    // 0x266968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26696c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26696cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266970: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x266970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x266974u;
    SET_GPR_U32(ctx, 31, 0x26697Cu);
    ctx->pc = 0x266978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266974u;
    // 0x266978: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x266974u, 0x26697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26697Cu;
label_26697c:
    // 0x26697c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x26697cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266980: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x266980u;
    {
        const bool branch_taken_0x266980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x266984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266980u;
        // 0x266984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266980) {
            ctx->pc = 0x2669B8u;
            goto label_2669b8;
        }
    }
    ctx->pc = 0x266988u;
    // 0x266988: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26698c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26698cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266990: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x266990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266994: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x266994u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266998: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x266998u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x26699c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x26699cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2669a0: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x2669A0u;
    SET_GPR_U32(ctx, 31, 0x2669A8u);
    ctx->pc = 0x2669A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2669A0u;
    // 0x2669a4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x2669A0u, 0x2669A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669A8u;
label_2669a8:
    // 0x2669a8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2669a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2669ac: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2669acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2669b0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2669b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2669b4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2669b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_2669b8:
    // 0x2669b8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2669b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2669bc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2669bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2669c0: 0x8c85108c  lw          $a1, 0x108C($a0)
    ctx->pc = 0x2669c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x94108Cu));
    // 0x2669c4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2669c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2669c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2669c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2669cc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x2669ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2669d0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2669d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2669d4: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x2669d4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x2669d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2669d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2669dc:
    // 0x2669dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2669dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2669e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2669e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2669e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2669e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2669e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2669e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2669ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2669ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2669F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669ECu;
        // 0x2669f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2669ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2669F4u;
    // 0x2669f4: 0x0  nop
    ctx->pc = 0x2669f4u;
    // NOP
}
