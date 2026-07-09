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

// Function: FUN_008006e8
// Address: 0x8006e8 - 0x800818
void FUN_008006e8_0x8006e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008006e8_0x8006e8");
#endif

    switch (ctx->pc) {
        case 0x800734u: goto label_800734;
        case 0x800758u: goto label_800758;
        case 0x8007a4u: goto label_8007a4;
        case 0x8007f8u: goto label_8007f8;
        default: break;
    }

    ctx->pc = 0x8006e8u;

    // 0x8006e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8006e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8006ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x8006ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x8006f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x8006f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x8006f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8006f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8006f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8006f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8006fc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x8006fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x800700: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x800700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x800704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x800704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x800708: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x800708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80070c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x80070cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800714: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x800714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800718: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80071c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x80071cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x800720: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800724: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800724u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800728: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80072c: 0xc200600  jal         func_801800
    ctx->pc = 0x80072Cu;
    SET_GPR_U32(ctx, 31, 0x800734u);
    ctx->pc = 0x800730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80072Cu;
    // 0x800730: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x80072Cu, 0x800734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800734u;
label_800734:
    // 0x800734: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x800734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80073c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80073cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800740: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x800740u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x800744: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800748: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x80074c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x80074cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800750: 0xc200600  jal         func_801800
    ctx->pc = 0x800750u;
    SET_GPR_U32(ctx, 31, 0x800758u);
    ctx->pc = 0x800754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800750u;
    // 0x800754: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800750u, 0x800758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800758u;
label_800758:
    // 0x800758: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x800758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x80075c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x80075cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x800760: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x800760u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x800764: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x800764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x800768: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x800768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x80076c: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x80076cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x800770: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x800770u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x800774: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x800774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x800778: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x800778u;
    {
        const bool branch_taken_0x800778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800778u;
        // 0x80077c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800778) {
            ctx->pc = 0x800794u;
            goto label_800794;
        }
    }
    ctx->pc = 0x800780u;
    // 0x800780: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x800780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x800784: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x800784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x800788: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x800788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x80078c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x80078Cu;
    {
        const bool branch_taken_0x80078c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80078Cu;
        // 0x800790: 0xae430020  sw          $v1, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80078c) {
            ctx->pc = 0x8007F8u;
            goto label_8007f8;
        }
    }
    ctx->pc = 0x800794u;
label_800794:
    // 0x800794: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800798: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x800798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80079c: 0xc1ffb5a  jal         func_7FED68
    ctx->pc = 0x80079Cu;
    SET_GPR_U32(ctx, 31, 0x8007A4u);
    ctx->pc = 0x8007A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80079Cu;
    // 0x8007a0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FED68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FED68u, 0x80079Cu, 0x8007A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8007A4u;
label_8007a4:
    // 0x8007a4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x8007a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x8007a8: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x8007a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x8007ac: 0x2466d880  addiu       $a2, $v1, -0x2780
    ctx->pc = 0x8007acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957184));
    // 0x8007b0: 0x8c67d880  lw          $a3, -0x2780($v1)
    ctx->pc = 0x8007b0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x95D880u));
    // 0x8007b4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x8007b4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x95D888u));
    // 0x8007b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8007b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8007bc: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x8007bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D88Cu));
    // 0x8007c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8007c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8007c4: 0xa72818  mult        $a1, $a1, $a3
    ctx->pc = 0x8007c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8007c8: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x8007c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
    // 0x8007cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8007ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8007d0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x8007d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8007d4: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x8007d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
    // 0x8007d8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x8007d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8007dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8007dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8007e0: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x8007e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x8007e4: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x8007e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x8007e8: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x8007e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x8007ec: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x8007ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x8007f0: 0xc200346  jal         func_800D18
    ctx->pc = 0x8007F0u;
    SET_GPR_U32(ctx, 31, 0x8007F8u);
    ctx->pc = 0x8007F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8007F0u;
    // 0x8007f4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800D18u, 0x8007F0u, 0x8007F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8007F8u;
label_8007f8:
    // 0x8007f8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x8007f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8007fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x8007fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x800800: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x800800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x800804: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x800804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x800808: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x800808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80080c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80080cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x800810: 0x3e00008  jr          $ra
    ctx->pc = 0x800810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x800814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800810u;
        // 0x800814: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x800818u;
}
