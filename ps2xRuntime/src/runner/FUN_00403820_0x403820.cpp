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

// Function: FUN_00403820
// Address: 0x403820 - 0x403ad0
void FUN_00403820_0x403820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00403820_0x403820");
#endif

    switch (ctx->pc) {
        case 0x40387cu: goto label_40387c;
        case 0x403894u: goto label_403894;
        case 0x4038a8u: goto label_4038a8;
        case 0x4038ccu: goto label_4038cc;
        case 0x4038e8u: goto label_4038e8;
        case 0x4038f4u: goto label_4038f4;
        case 0x403908u: goto label_403908;
        case 0x40391cu: goto label_40391c;
        case 0x403928u: goto label_403928;
        case 0x403950u: goto label_403950;
        case 0x403964u: goto label_403964;
        case 0x403994u: goto label_403994;
        case 0x4039a8u: goto label_4039a8;
        case 0x4039b8u: goto label_4039b8;
        case 0x4039c4u: goto label_4039c4;
        case 0x4039ecu: goto label_4039ec;
        case 0x4039f8u: goto label_4039f8;
        case 0x403a20u: goto label_403a20;
        case 0x403a3cu: goto label_403a3c;
        case 0x403a54u: goto label_403a54;
        case 0x403a60u: goto label_403a60;
        case 0x403a70u: goto label_403a70;
        case 0x403a9cu: goto label_403a9c;
        default: break;
    }

    ctx->pc = 0x403820u;

    // 0x403820: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x403820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x403824: 0x2402656e  addiu       $v0, $zero, 0x656E
    ctx->pc = 0x403824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25966));
    // 0x403828: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x403828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x40382c: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x40382cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x403830: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x403830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403834: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x403834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x403838: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x403838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x40383c: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x40383cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x403840: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x403840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x403844: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x403844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403848: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x403848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
    // 0x40384c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x40384cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403850: 0x7fb60180  sq          $s6, 0x180($sp)
    ctx->pc = 0x403850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 22));
    // 0x403854: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x403854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x403858: 0x7fb70170  sq          $s7, 0x170($sp)
    ctx->pc = 0x403858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 23));
    // 0x40385c: 0x24a53268  addiu       $a1, $a1, 0x3268
    ctx->pc = 0x40385cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12904));
    // 0x403860: 0x7fbe0160  sq          $fp, 0x160($sp)
    ctx->pc = 0x403860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 30));
    // 0x403864: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x403864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x403868: 0xa64200e0  sh          $v0, 0xE0($s2)
    ctx->pc = 0x403868u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 224), (uint16_t)GPR_U32(ctx, 2));
    // 0x40386c: 0xa24000e2  sb          $zero, 0xE2($s2)
    ctx->pc = 0x40386cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 226), (uint8_t)GPR_U32(ctx, 0));
    // 0x403870: 0xa2400021  sb          $zero, 0x21($s2)
    ctx->pc = 0x403870u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x403874: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x403874u;
    SET_GPR_U32(ctx, 31, 0x40387Cu);
    ctx->pc = 0x403878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403874u;
    // 0x403878: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403874u, 0x40387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40387Cu;
label_40387c:
    // 0x40387c: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x40387cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x403880: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x403880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403884: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x403884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403888: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x403888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x40388c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40388Cu;
    SET_GPR_U32(ctx, 31, 0x403894u);
    ctx->pc = 0x403890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40388Cu;
    // 0x403890: 0x26273190  addiu       $a3, $s1, 0x3190 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 12688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40388Cu, 0x403894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403894u;
label_403894:
    // 0x403894: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x403894u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403898: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x403898u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x40389c: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x40389cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x4038a0: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x4038a0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x4038a4: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x4038a4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_4038a8:
    // 0x4038a8: 0x2a620007  slti        $v0, $s3, 0x7
    ctx->pc = 0x4038a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4038ac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4038ACu;
    {
        const bool branch_taken_0x4038ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4038B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4038ACu;
        // 0x4038b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4038ac) {
            ctx->pc = 0x4038D8u;
            goto label_4038d8;
        }
    }
    ctx->pc = 0x4038B4u;
    // 0x4038b4: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x4038b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x4038b8: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x4038b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
    // 0x4038bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4038bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4038c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4038c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4038c4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x4038C4u;
    SET_GPR_U32(ctx, 31, 0x4038CCu);
    ctx->pc = 0x4038C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4038C4u;
    // 0x4038c8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4038C4u, 0x4038CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4038CCu;
label_4038cc:
    // 0x4038cc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x4038CCu;
    {
        const bool branch_taken_0x4038cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4038cc) {
            ctx->pc = 0x4038D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4038CCu;
            // 0x4038d0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4038A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4038a8;
        }
    }
    ctx->pc = 0x4038D4u;
    // 0x4038d4: 0xa25300e2  sb          $s3, 0xE2($s2)
    ctx->pc = 0x4038d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 226), (uint8_t)GPR_U32(ctx, 19));
label_4038d8:
    // 0x4038d8: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x4038d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x4038dc: 0x26253270  addiu       $a1, $s1, 0x3270
    ctx->pc = 0x4038dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12912));
    // 0x4038e0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4038E0u;
    SET_GPR_U32(ctx, 31, 0x4038E8u);
    ctx->pc = 0x4038E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4038E0u;
    // 0x4038e4: 0x26b13190  addiu       $s1, $s5, 0x3190 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 12688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4038E0u, 0x4038E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4038E8u;
label_4038e8:
    // 0x4038e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4038e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4038ec: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x4038ECu;
    SET_GPR_U32(ctx, 31, 0x4038F4u);
    ctx->pc = 0x4038F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4038ECu;
    // 0x4038f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4038ECu, 0x4038F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4038F4u;
label_4038f4:
    // 0x4038f4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4038f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4038f8: 0x26c53278  addiu       $a1, $s6, 0x3278
    ctx->pc = 0x4038f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 12920));
    // 0x4038fc: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x4038fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x403900: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x403900u;
    SET_GPR_U32(ctx, 31, 0x403908u);
    ctx->pc = 0x403904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403900u;
    // 0x403904: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403900u, 0x403908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403908u;
label_403908:
    // 0x403908: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x403908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40390c: 0x26450071  addiu       $a1, $s2, 0x71
    ctx->pc = 0x40390cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 113));
    // 0x403910: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x403910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x403914: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x403914u;
    SET_GPR_U32(ctx, 31, 0x40391Cu);
    ctx->pc = 0x403918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403914u;
    // 0x403918: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x403914u, 0x40391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40391Cu;
label_40391c:
    // 0x40391c: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x40391cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x403920: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x403920u;
    SET_GPR_U32(ctx, 31, 0x403928u);
    ctx->pc = 0x403924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403920u;
    // 0x403924: 0x26e53280  addiu       $a1, $s7, 0x3280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 12928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403920u, 0x403928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403928u;
label_403928:
    // 0x403928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x403928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40392c: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x40392Cu;
    {
        const bool branch_taken_0x40392c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x40392c) {
            ctx->pc = 0x403930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40392Cu;
            // 0x403930: 0x8e4300e4  lw          $v1, 0xE4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40396Cu;
            goto label_40396c;
        }
    }
    ctx->pc = 0x403934u;
    // 0x403934: 0x8e4200e4  lw          $v0, 0xE4($s2)
    ctx->pc = 0x403934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x403938: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x403938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40393c: 0x24a53288  addiu       $a1, $a1, 0x3288
    ctx->pc = 0x40393cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12936));
    // 0x403940: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x403940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x403944: 0xae4200e4  sw          $v0, 0xE4($s2)
    ctx->pc = 0x403944u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
    // 0x403948: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x403948u;
    SET_GPR_U32(ctx, 31, 0x403950u);
    ctx->pc = 0x40394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403948u;
    // 0x40394c: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403948u, 0x403950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403950u;
label_403950:
    // 0x403950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x403950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403954: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x403954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403958: 0x2645009a  addiu       $a1, $s2, 0x9A
    ctx->pc = 0x403958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 154));
    // 0x40395c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40395Cu;
    SET_GPR_U32(ctx, 31, 0x403964u);
    ctx->pc = 0x403960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40395Cu;
    // 0x403960: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40395Cu, 0x403964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403964u;
label_403964:
    // 0x403964: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x403964u;
    {
        const bool branch_taken_0x403964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403964u;
        // 0x403968: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403964) {
            ctx->pc = 0x403984u;
            goto label_403984;
        }
    }
    ctx->pc = 0x40396Cu;
label_40396c:
    // 0x40396c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x40396cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x403970: 0x3442dfff  ori         $v0, $v0, 0xDFFF
    ctx->pc = 0x403970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57343);
    // 0x403974: 0xa240009a  sb          $zero, 0x9A($s2)
    ctx->pc = 0x403974u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 154), (uint8_t)GPR_U32(ctx, 0));
    // 0x403978: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x403978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x40397c: 0xae4300e4  sw          $v1, 0xE4($s2)
    ctx->pc = 0x40397cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 3));
    // 0x403980: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x403980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_403984:
    // 0x403984: 0x27c53290  addiu       $a1, $fp, 0x3290
    ctx->pc = 0x403984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 12944));
    // 0x403988: 0x26b13190  addiu       $s1, $s5, 0x3190
    ctx->pc = 0x403988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 12688));
    // 0x40398c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40398Cu;
    SET_GPR_U32(ctx, 31, 0x403994u);
    ctx->pc = 0x403990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40398Cu;
    // 0x403990: 0x26530021  addiu       $s3, $s2, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40398Cu, 0x403994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403994u;
label_403994:
    // 0x403994: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x403994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403998: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x403998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40399c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x40399cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x4039a0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4039A0u;
    SET_GPR_U32(ctx, 31, 0x4039A8u);
    ctx->pc = 0x4039A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4039A0u;
    // 0x4039a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4039A0u, 0x4039A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4039A8u;
label_4039a8:
    // 0x4039a8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4039a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4039ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4039acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4039b0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4039B0u;
    SET_GPR_U32(ctx, 31, 0x4039B8u);
    ctx->pc = 0x4039B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4039B0u;
    // 0x4039b4: 0x24453298  addiu       $a1, $v0, 0x3298 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4039B0u, 0x4039B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4039B8u;
label_4039b8:
    // 0x4039b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4039b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4039bc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x4039BCu;
    SET_GPR_U32(ctx, 31, 0x4039C4u);
    ctx->pc = 0x4039C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4039BCu;
    // 0x4039c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4039BCu, 0x4039C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4039C4u;
label_4039c4:
    // 0x4039c4: 0x8e4400e4  lw          $a0, 0xE4($s2)
    ctx->pc = 0x4039c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x4039c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4039c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4039cc: 0x3463efff  ori         $v1, $v1, 0xEFFF
    ctx->pc = 0x4039ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61439);
    // 0x4039d0: 0xae4200dc  sw          $v0, 0xDC($s2)
    ctx->pc = 0x4039d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 2));
    // 0x4039d4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x4039d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4039d8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4039d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4039dc: 0xae4400e4  sw          $a0, 0xE4($s2)
    ctx->pc = 0x4039dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 4));
    // 0x4039e0: 0x24453228  addiu       $a1, $v0, 0x3228
    ctx->pc = 0x4039e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12840));
    // 0x4039e4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4039E4u;
    SET_GPR_U32(ctx, 31, 0x4039ECu);
    ctx->pc = 0x4039E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4039E4u;
    // 0x4039e8: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4039E4u, 0x4039ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4039ECu;
label_4039ec:
    // 0x4039ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4039ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4039f0: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x4039F0u;
    SET_GPR_U32(ctx, 31, 0x4039F8u);
    ctx->pc = 0x4039F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4039F0u;
    // 0x4039f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x4039F0u, 0x4039F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4039F8u;
label_4039f8:
    // 0x4039f8: 0x8e4700e4  lw          $a3, 0xE4($s2)
    ctx->pc = 0x4039f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x4039fc: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4039fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x403a00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x403a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a08: 0x34e31000  ori         $v1, $a3, 0x1000
    ctx->pc = 0x403a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)4096);
    // 0x403a0c: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x403a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x403a10: 0xe2180a  movz        $v1, $a3, $v0
    ctx->pc = 0x403a10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
    // 0x403a14: 0xae4300e4  sw          $v1, 0xE4($s2)
    ctx->pc = 0x403a14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 3));
    // 0x403a18: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x403A18u;
    SET_GPR_U32(ctx, 31, 0x403A20u);
    ctx->pc = 0x403A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403A18u;
    // 0x403a1c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x403A18u, 0x403A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403A20u;
label_403a20:
    // 0x403a20: 0x82430021  lb          $v1, 0x21($s2)
    ctx->pc = 0x403a20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x403a24: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x403A24u;
    {
        const bool branch_taken_0x403a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x403A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403A24u;
        // 0x403a28: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403a24) {
            ctx->pc = 0x403A44u;
            goto label_403a44;
        }
    }
    ctx->pc = 0x403A2Cu;
    // 0x403a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x403a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a34: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x403A34u;
    SET_GPR_U32(ctx, 31, 0x403A3Cu);
    ctx->pc = 0x403A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403A34u;
    // 0x403a38: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x403A34u, 0x403A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403A3Cu;
label_403a3c:
    // 0x403a3c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x403A3Cu;
    {
        const bool branch_taken_0x403a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403A3Cu;
        // 0x403a40: 0x8fa20140  lw          $v0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403a3c) {
            ctx->pc = 0x403AA0u;
            goto label_403aa0;
        }
    }
    ctx->pc = 0x403A44u;
label_403a44:
    // 0x403a44: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x403a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x403a48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a4c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x403A4Cu;
    SET_GPR_U32(ctx, 31, 0x403A54u);
    ctx->pc = 0x403A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403A4Cu;
    // 0x403a50: 0x24a532a0  addiu       $a1, $a1, 0x32A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403A4Cu, 0x403A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403A54u;
label_403a54:
    // 0x403a54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x403a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a58: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x403A58u;
    SET_GPR_U32(ctx, 31, 0x403A60u);
    ctx->pc = 0x403A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403A58u;
    // 0x403a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x403A58u, 0x403A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403A60u;
label_403a60:
    // 0x403a60: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x403a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x403a64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a68: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x403A68u;
    SET_GPR_U32(ctx, 31, 0x403A70u);
    ctx->pc = 0x403A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403A68u;
    // 0x403a6c: 0x24a532a8  addiu       $a1, $a1, 0x32A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403A68u, 0x403A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403A70u;
label_403a70:
    // 0x403a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x403a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a74: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x403A74u;
    {
        const bool branch_taken_0x403a74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x403A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403A74u;
        // 0x403a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403a74) {
            ctx->pc = 0x403A8Cu;
            goto label_403a8c;
        }
    }
    ctx->pc = 0x403A7Cu;
    // 0x403a7c: 0x824200e2  lb          $v0, 0xE2($s2)
    ctx->pc = 0x403a7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 226)));
    // 0x403a80: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x403A80u;
    {
        const bool branch_taken_0x403a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x403A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403A80u;
        // 0x403a84: 0x8fa20140  lw          $v0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403a80) {
            ctx->pc = 0x403AA0u;
            goto label_403aa0;
        }
    }
    ctx->pc = 0x403A88u;
    // 0x403a88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_403a8c:
    // 0x403a8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x403a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x403a90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403a94: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x403A94u;
    SET_GPR_U32(ctx, 31, 0x403A9Cu);
    ctx->pc = 0x403A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403A94u;
    // 0x403a98: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x403A94u, 0x403A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403A9Cu;
label_403a9c:
    // 0x403a9c: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x403a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_403aa0:
    // 0x403aa0: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x403aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x403aa4: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x403aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x403aa8: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x403aa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x403aac: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x403aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x403ab0: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x403ab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x403ab4: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x403ab4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x403ab8: 0x7bb60180  lq          $s6, 0x180($sp)
    ctx->pc = 0x403ab8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x403abc: 0x7bb70170  lq          $s7, 0x170($sp)
    ctx->pc = 0x403abcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x403ac0: 0x7bbe0160  lq          $fp, 0x160($sp)
    ctx->pc = 0x403ac0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x403ac4: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x403ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x403ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x403AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403AC8u;
        // 0x403acc: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403AD0u;
}
