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

// Function: sub_00624788
// Address: 0x624788 - 0x624a18
void sub_00624788_0x624788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00624788_0x624788");
#endif

    switch (ctx->pc) {
        case 0x6247d8u: goto label_6247d8;
        case 0x6247ecu: goto label_6247ec;
        case 0x624800u: goto label_624800;
        case 0x624814u: goto label_624814;
        case 0x62481cu: goto label_62481c;
        case 0x624824u: goto label_624824;
        case 0x624830u: goto label_624830;
        case 0x624840u: goto label_624840;
        case 0x624860u: goto label_624860;
        case 0x624880u: goto label_624880;
        case 0x6248b0u: goto label_6248b0;
        case 0x6248f0u: goto label_6248f0;
        case 0x624900u: goto label_624900;
        case 0x624910u: goto label_624910;
        case 0x624918u: goto label_624918;
        case 0x624920u: goto label_624920;
        case 0x624934u: goto label_624934;
        case 0x624944u: goto label_624944;
        case 0x624958u: goto label_624958;
        case 0x624960u: goto label_624960;
        case 0x62496cu: goto label_62496c;
        case 0x624994u: goto label_624994;
        case 0x6249a4u: goto label_6249a4;
        case 0x6249b4u: goto label_6249b4;
        case 0x6249bcu: goto label_6249bc;
        case 0x6249c0u: goto label_6249c0;
        case 0x6249ccu: goto label_6249cc;
        default: break;
    }

    ctx->pc = 0x624788u;

    // 0x624788: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x624788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x62478c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62478cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624790: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x624790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x624794: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x624794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x624798: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x624798u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62479c: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x62479cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x6247a0: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x6247a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x6247a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6247a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6247a8: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x6247a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x6247ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6247acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6247b0: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x6247b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x6247b4: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x6247b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
    // 0x6247b8: 0x7fb70170  sq          $s7, 0x170($sp)
    ctx->pc = 0x6247b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 23));
    // 0x6247bc: 0x7fbe0160  sq          $fp, 0x160($sp)
    ctx->pc = 0x6247bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 30));
    // 0x6247c0: 0x7fb60180  sq          $s6, 0x180($sp)
    ctx->pc = 0x6247c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 22));
    // 0x6247c4: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x6247c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x6247c8: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x6247c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x6247cc: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x6247ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x6247d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6247D0u;
    SET_GPR_U32(ctx, 31, 0x6247D8u);
    ctx->pc = 0x6247D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6247D0u;
    // 0x6247d4: 0xa3a00140  sb          $zero, 0x140($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 320), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6247D0u, 0x6247D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6247D8u;
label_6247d8:
    // 0x6247d8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x6247d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6247dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6247dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6247e0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6247e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6247e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6247E4u;
    SET_GPR_U32(ctx, 31, 0x6247ECu);
    ctx->pc = 0x6247E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6247E4u;
    // 0x6247e8: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6247E4u, 0x6247ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6247ECu;
label_6247ec:
    // 0x6247ec: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x6247ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x6247f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6247f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6247f4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x6247f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6247f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6247F8u;
    SET_GPR_U32(ctx, 31, 0x624800u);
    ctx->pc = 0x6247FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6247F8u;
    // 0x6247fc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6247F8u, 0x624800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624800u;
label_624800:
    // 0x624800: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x624800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x624804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x624804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624808: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x624808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62480c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62480Cu;
    SET_GPR_U32(ctx, 31, 0x624814u);
    ctx->pc = 0x624810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62480Cu;
    // 0x624810: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62480Cu, 0x624814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624814u;
label_624814:
    // 0x624814: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x624814u;
    SET_GPR_U32(ctx, 31, 0x62481Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x624814u, 0x62481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62481Cu;
label_62481c:
    // 0x62481c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62481Cu;
    SET_GPR_U32(ctx, 31, 0x624824u);
    ctx->pc = 0x624820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62481Cu;
    // 0x624820: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62481Cu, 0x624824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624824u;
label_624824:
    // 0x624824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x624824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624828: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x624828u;
    SET_GPR_U32(ctx, 31, 0x624830u);
    ctx->pc = 0x62482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624828u;
    // 0x62482c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x624828u, 0x624830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624830u;
label_624830:
    // 0x624830: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x624830u;
    {
        const bool branch_taken_0x624830 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x624834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624830u;
        // 0x624834: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624830) {
            ctx->pc = 0x624844u;
            goto label_624844;
        }
    }
    ctx->pc = 0x624838u;
    // 0x624838: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x624838u;
    SET_GPR_U32(ctx, 31, 0x624840u);
    ctx->pc = 0x62483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624838u;
    // 0x62483c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x624838u, 0x624840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624840u;
label_624840:
    // 0x624840: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x624840u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_624844:
    // 0x624844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x624844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624848: 0x92430187  lbu         $v1, 0x187($s2)
    ctx->pc = 0x624848u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 391)));
    // 0x62484c: 0xa2420186  sb          $v0, 0x186($s2)
    ctx->pc = 0x62484cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 390), (uint8_t)GPR_U32(ctx, 2));
    // 0x624850: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x624850u;
    {
        const bool branch_taken_0x624850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x624854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624850u;
        // 0x624854: 0xa2400188  sb          $zero, 0x188($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 392), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624850) {
            ctx->pc = 0x624860u;
            goto label_624860;
        }
    }
    ctx->pc = 0x624858u;
    // 0x624858: 0xc189852  jal         func_626148
    ctx->pc = 0x624858u;
    SET_GPR_U32(ctx, 31, 0x624860u);
    ctx->pc = 0x626148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626148u, 0x624858u, 0x624860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624860u;
label_624860:
    // 0x624860: 0x264a0178  addiu       $t2, $s2, 0x178
    ctx->pc = 0x624860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 376));
    // 0x624864: 0x27a70144  addiu       $a3, $sp, 0x144
    ctx->pc = 0x624864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x624868: 0x27a80148  addiu       $t0, $sp, 0x148
    ctx->pc = 0x624868u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x62486c: 0x27b60140  addiu       $s6, $sp, 0x140
    ctx->pc = 0x62486cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x624870: 0x26490160  addiu       $t1, $s2, 0x160
    ctx->pc = 0x624870u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
    // 0x624874: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x624874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x624878: 0x2646016c  addiu       $a2, $s2, 0x16C
    ctx->pc = 0x624878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 364));
    // 0x62487c: 0x0  nop
    ctx->pc = 0x62487cu;
    // NOP
label_624880:
    // 0x624880: 0x1301021  addu        $v0, $t1, $s0
    ctx->pc = 0x624880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x624884: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x624884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x624888: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x624888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x62488c: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x62488cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x624890: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x624890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x624894: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x624894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x624898: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x624898u;
    {
        const bool branch_taken_0x624898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624898u;
        // 0x62489c: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624898) {
            ctx->pc = 0x624880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624880;
        }
    }
    ctx->pc = 0x6248A0u;
    // 0x6248a0: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x6248a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6248a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248a8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x6248a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6248ac: 0x0  nop
    ctx->pc = 0x6248acu;
    // NOP
label_6248b0:
    // 0x6248b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6248b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6248b4: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x6248b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6248b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6248b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6248bc: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x6248bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6248c0: 0x0  nop
    ctx->pc = 0x6248c0u;
    // NOP
    // 0x6248c4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6248C4u;
    {
        const bool branch_taken_0x6248c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6248C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6248C4u;
        // 0x6248c8: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6248c4) {
            ctx->pc = 0x6248B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6248b0;
        }
    }
    ctx->pc = 0x6248CCu;
    // 0x6248cc: 0x92b0156b  lbu         $s0, 0x156B($s5)
    ctx->pc = 0x6248ccu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5483)));
    // 0x6248d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6248d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248d4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x6248d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248d8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6248d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248dc: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x6248dcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6248e0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6248e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248e4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6248e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248e8: 0xc1887ba  jal         func_621EE8
    ctx->pc = 0x6248E8u;
    SET_GPR_U32(ctx, 31, 0x6248F0u);
    ctx->pc = 0x6248ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6248E8u;
    // 0x6248ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621EE8u, 0x6248E8u, 0x6248F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6248F0u;
label_6248f0:
    // 0x6248f0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6248f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6248f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6248f8: 0xc1886cc  jal         func_621B30
    ctx->pc = 0x6248F8u;
    SET_GPR_U32(ctx, 31, 0x624900u);
    ctx->pc = 0x6248FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6248F8u;
    // 0x6248fc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621B30u, 0x6248F8u, 0x624900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624900u;
label_624900:
    // 0x624900: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x624900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624904: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x624904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624908: 0xc188ae6  jal         func_622B98
    ctx->pc = 0x624908u;
    SET_GPR_U32(ctx, 31, 0x624910u);
    ctx->pc = 0x62490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624908u;
    // 0x62490c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x622B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x622B98u, 0x624908u, 0x624910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624910u;
label_624910:
    // 0x624910: 0xc18860c  jal         func_621830
    ctx->pc = 0x624910u;
    SET_GPR_U32(ctx, 31, 0x624918u);
    ctx->pc = 0x624914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624910u;
    // 0x624914: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621830u, 0x624910u, 0x624918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624918u;
label_624918:
    // 0x624918: 0xc18863e  jal         func_6218F8
    ctx->pc = 0x624918u;
    SET_GPR_U32(ctx, 31, 0x624920u);
    ctx->pc = 0x62491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624918u;
    // 0x62491c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6218F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6218F8u, 0x624918u, 0x624920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624920u;
label_624920:
    // 0x624920: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x624920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x624924: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x624924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624928: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x624928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62492c: 0xc188582  jal         func_621608
    ctx->pc = 0x62492Cu;
    SET_GPR_U32(ctx, 31, 0x624934u);
    ctx->pc = 0x624930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62492Cu;
    // 0x624930: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621608u, 0x62492Cu, 0x624934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624934u;
label_624934:
    // 0x624934: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x624934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x624938: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x624938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62493c: 0xc1884b6  jal         func_6212D8
    ctx->pc = 0x62493Cu;
    SET_GPR_U32(ctx, 31, 0x624944u);
    ctx->pc = 0x624940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62493Cu;
    // 0x624940: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6212D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6212D8u, 0x62493Cu, 0x624944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624944u;
label_624944:
    // 0x624944: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x624944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x624948: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x624948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62494c: 0x93a70140  lbu         $a3, 0x140($sp)
    ctx->pc = 0x62494cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x624950: 0xc18839a  jal         func_620E68
    ctx->pc = 0x624950u;
    SET_GPR_U32(ctx, 31, 0x624958u);
    ctx->pc = 0x624954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624950u;
    // 0x624954: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620E68u, 0x624950u, 0x624958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624958u;
label_624958:
    // 0x624958: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x624958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x62495c: 0x0  nop
    ctx->pc = 0x62495cu;
    // NOP
label_624960:
    // 0x624960: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x624960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624964: 0xc188da6  jal         func_623698
    ctx->pc = 0x624964u;
    SET_GPR_U32(ctx, 31, 0x62496Cu);
    ctx->pc = 0x624968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624964u;
    // 0x624968: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x623698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x623698u, 0x624964u, 0x62496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62496Cu;
label_62496c:
    // 0x62496c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x62496cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x624970: 0x0  nop
    ctx->pc = 0x624970u;
    // NOP
    // 0x624974: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x624974u;
    {
        const bool branch_taken_0x624974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x624974) {
            ctx->pc = 0x624978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x624974u;
            // 0x624978: 0x8fa50144  lw          $a1, 0x144($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624960;
        }
    }
    ctx->pc = 0x62497Cu;
    // 0x62497c: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x62497cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x624980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x624980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624984: 0x93a70140  lbu         $a3, 0x140($sp)
    ctx->pc = 0x624984u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x624988: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x624988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62498c: 0xc18839a  jal         func_620E68
    ctx->pc = 0x62498Cu;
    SET_GPR_U32(ctx, 31, 0x624994u);
    ctx->pc = 0x624990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62498Cu;
    // 0x624990: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620E68u, 0x62498Cu, 0x624994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624994u;
label_624994:
    // 0x624994: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x624994u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x624998: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x624998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62499c: 0xc1880f6  jal         func_6203D8
    ctx->pc = 0x62499Cu;
    SET_GPR_U32(ctx, 31, 0x6249A4u);
    ctx->pc = 0x6249A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62499Cu;
    // 0x6249a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6203D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6203D8u, 0x62499Cu, 0x6249A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6249A4u;
label_6249a4:
    // 0x6249a4: 0x8fa60148  lw          $a2, 0x148($sp)
    ctx->pc = 0x6249a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x6249a8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6249a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6249ac: 0xc18840e  jal         func_621038
    ctx->pc = 0x6249ACu;
    SET_GPR_U32(ctx, 31, 0x6249B4u);
    ctx->pc = 0x6249B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6249ACu;
    // 0x6249b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621038u, 0x6249ACu, 0x6249B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6249B4u;
label_6249b4:
    // 0x6249b4: 0xc1885b4  jal         func_6216D0
    ctx->pc = 0x6249B4u;
    SET_GPR_U32(ctx, 31, 0x6249BCu);
    ctx->pc = 0x6249B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6249B4u;
    // 0x6249b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6216D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6216D0u, 0x6249B4u, 0x6249BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6249BCu;
label_6249bc:
    // 0x6249bc: 0x8fa50148  lw          $a1, 0x148($sp)
    ctx->pc = 0x6249bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_6249c0:
    // 0x6249c0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6249c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6249c4: 0xc188eb2  jal         func_623AC8
    ctx->pc = 0x6249C4u;
    SET_GPR_U32(ctx, 31, 0x6249CCu);
    ctx->pc = 0x6249C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6249C4u;
    // 0x6249c8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x623AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x623AC8u, 0x6249C4u, 0x6249CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6249CCu;
label_6249cc:
    // 0x6249cc: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x6249ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6249d0: 0x0  nop
    ctx->pc = 0x6249d0u;
    // NOP
    // 0x6249d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6249D4u;
    {
        const bool branch_taken_0x6249d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6249D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6249D4u;
        // 0x6249d8: 0x8fa50148  lw          $a1, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6249d4) {
            ctx->pc = 0x6249C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6249c0;
        }
    }
    ctx->pc = 0x6249DCu;
    // 0x6249dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6249dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6249e0: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x6249e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x6249e4: 0xa2420184  sb          $v0, 0x184($s2)
    ctx->pc = 0x6249e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 388), (uint8_t)GPR_U32(ctx, 2));
    // 0x6249e8: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x6249e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x6249ec: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x6249ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x6249f0: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x6249f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6249f4: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x6249f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6249f8: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x6249f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6249fc: 0x7bb60180  lq          $s6, 0x180($sp)
    ctx->pc = 0x6249fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x624a00: 0x7bb70170  lq          $s7, 0x170($sp)
    ctx->pc = 0x624a00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x624a04: 0x7bbe0160  lq          $fp, 0x160($sp)
    ctx->pc = 0x624a04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x624a08: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x624a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x624a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x624A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x624A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624A0Cu;
        // 0x624a10: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x624A14u;
    // 0x624a14: 0x0  nop
    ctx->pc = 0x624a14u;
    // NOP
}
