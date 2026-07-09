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

// Function: FUN_003d0738
// Address: 0x3d0738 - 0x3d0878
void FUN_003d0738_0x3d0738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d0738_0x3d0738");
#endif

    switch (ctx->pc) {
        case 0x3d0778u: goto label_3d0778;
        case 0x3d078cu: goto label_3d078c;
        case 0x3d07a0u: goto label_3d07a0;
        case 0x3d07acu: goto label_3d07ac;
        case 0x3d07c8u: goto label_3d07c8;
        case 0x3d07e8u: goto label_3d07e8;
        case 0x3d0804u: goto label_3d0804;
        case 0x3d081cu: goto label_3d081c;
        case 0x3d0830u: goto label_3d0830;
        default: break;
    }

    ctx->pc = 0x3d0738u;

    // 0x3d0738: 0x27bdf740  addiu       $sp, $sp, -0x8C0
    ctx->pc = 0x3d0738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965056));
    // 0x3d073c: 0x7fb008b0  sq          $s0, 0x8B0($sp)
    ctx->pc = 0x3d073cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2224), GPR_VEC(ctx, 16));
    // 0x3d0740: 0x7fb108a0  sq          $s1, 0x8A0($sp)
    ctx->pc = 0x3d0740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 17));
    // 0x3d0744: 0x7fb30880  sq          $s3, 0x880($sp)
    ctx->pc = 0x3d0744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 19));
    // 0x3d0748: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3d0748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d074c: 0x7fb70840  sq          $s7, 0x840($sp)
    ctx->pc = 0x3d074cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2112), GPR_VEC(ctx, 23));
    // 0x3d0750: 0x7fbe0830  sq          $fp, 0x830($sp)
    ctx->pc = 0x3d0750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2096), GPR_VEC(ctx, 30));
    // 0x3d0754: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x3d0754u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0758: 0x7fb20890  sq          $s2, 0x890($sp)
    ctx->pc = 0x3d0758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 18));
    // 0x3d075c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3d075cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0760: 0x7fb40870  sq          $s4, 0x870($sp)
    ctx->pc = 0x3d0760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 20));
    // 0x3d0764: 0x7fb50860  sq          $s5, 0x860($sp)
    ctx->pc = 0x3d0764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 21));
    // 0x3d0768: 0x7fb60850  sq          $s6, 0x850($sp)
    ctx->pc = 0x3d0768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2128), GPR_VEC(ctx, 22));
    // 0x3d076c: 0xffbf0820  sd          $ra, 0x820($sp)
    ctx->pc = 0x3d076cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2080), GPR_U64(ctx, 31));
    // 0x3d0770: 0xc0f256c  jal         func_3C95B0
    ctx->pc = 0x3D0770u;
    SET_GPR_U32(ctx, 31, 0x3D0778u);
    ctx->pc = 0x3D0774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0770u;
    // 0x3d0774: 0x8ee40004  lw          $a0, 0x4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C95B0u, 0x3D0770u, 0x3D0778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0778u;
label_3d0778:
    // 0x3d0778: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d0778u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d077c: 0x27b00800  addiu       $s0, $sp, 0x800
    ctx->pc = 0x3d077cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
    // 0x3d0780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d0780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0784: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3D0784u;
    SET_GPR_U32(ctx, 31, 0x3D078Cu);
    ctx->pc = 0x3D0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0784u;
    // 0x3d0788: 0x132880  sll         $a1, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3D0784u, 0x3D078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D078Cu;
label_3d078c:
    // 0x3d078c: 0x1a60002b  blez        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x3D078Cu;
    {
        const bool branch_taken_0x3d078c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x3D0790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D078Cu;
        // 0x3d0790: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d078c) {
            ctx->pc = 0x3D083Cu;
            goto label_3d083c;
        }
    }
    ctx->pc = 0x3D0794u;
    // 0x3d0794: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x3d0794u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d0798: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x3d0798u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3d079c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3d079cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d07a0:
    // 0x3d07a0: 0x8ee40004  lw          $a0, 0x4($s7)
    ctx->pc = 0x3d07a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x3d07a4: 0xc0f2574  jal         func_3C95D0
    ctx->pc = 0x3D07A4u;
    SET_GPR_U32(ctx, 31, 0x3D07ACu);
    ctx->pc = 0x3D07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D07A4u;
    // 0x3d07a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C95D0u, 0x3D07A4u, 0x3D07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D07ACu;
label_3d07ac:
    // 0x3d07ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d07acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d07b0: 0x27a60810  addiu       $a2, $sp, 0x810
    ctx->pc = 0x3d07b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2064));
    // 0x3d07b4: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x3d07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3d07b8: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x3d07b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3d07bc: 0xafa20810  sw          $v0, 0x810($sp)
    ctx->pc = 0x3d07bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2064), GPR_U32(ctx, 2));
    // 0x3d07c0: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D07C0u;
    SET_GPR_U32(ctx, 31, 0x3D07C8u);
    ctx->pc = 0x3D07C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D07C0u;
    // 0x3d07c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D07C0u, 0x3D07C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D07C8u;
label_3d07c8:
    // 0x3d07c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d07c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3d07cc: 0x2602002c  addiu       $v0, $s0, 0x2C
    ctx->pc = 0x3d07ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x3d07d0: 0x27a60814  addiu       $a2, $sp, 0x814
    ctx->pc = 0x3d07d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2068));
    // 0x3d07d4: 0xafa20814  sw          $v0, 0x814($sp)
    ctx->pc = 0x3d07d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2068), GPR_U32(ctx, 2));
    // 0x3d07d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3d07d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d07dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d07dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d07e0: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D07E0u;
    SET_GPR_U32(ctx, 31, 0x3D07E8u);
    ctx->pc = 0x3D07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D07E0u;
    // 0x3d07e4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D07E0u, 0x3D07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D07E8u;
label_3d07e8:
    // 0x3d07e8: 0x260200b0  addiu       $v0, $s0, 0xB0
    ctx->pc = 0x3d07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x3d07ec: 0x27a60818  addiu       $a2, $sp, 0x818
    ctx->pc = 0x3d07ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2072));
    // 0x3d07f0: 0xafa20818  sw          $v0, 0x818($sp)
    ctx->pc = 0x3d07f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2072), GPR_U32(ctx, 2));
    // 0x3d07f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d07f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d07f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d07f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d07fc: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D07FCu;
    SET_GPR_U32(ctx, 31, 0x3D0804u);
    ctx->pc = 0x3D0800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D07FCu;
    // 0x3d0800: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D07FCu, 0x3D0804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0804u;
label_3d0804:
    // 0x3d0804: 0x8e0700c4  lw          $a3, 0xC4($s0)
    ctx->pc = 0x3d0804u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x3d0808: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3d0808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3d080c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d080cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0810: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3d0810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x3d0814: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3D0814u;
    SET_GPR_U32(ctx, 31, 0x3D081Cu);
    ctx->pc = 0x3D0818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0814u;
    // 0x3d0818: 0x244623f0  addiu       $a2, $v0, 0x23F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3D0814u, 0x3D081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D081Cu;
label_3d081c:
    // 0x3d081c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d081cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0820: 0xafbd081c  sw          $sp, 0x81C($sp)
    ctx->pc = 0x3d0820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2076), GPR_U32(ctx, 29));
    // 0x3d0824: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d0824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0828: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D0828u;
    SET_GPR_U32(ctx, 31, 0x3D0830u);
    ctx->pc = 0x3D082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0828u;
    // 0x3d082c: 0x27a6081c  addiu       $a2, $sp, 0x81C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D0828u, 0x3D0830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0830u;
label_3d0830:
    // 0x3d0830: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x3d0830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3d0834: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x3D0834u;
    {
        const bool branch_taken_0x3d0834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0834u;
        // 0x3d0838: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0834) {
            ctx->pc = 0x3D07A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d07a0;
        }
    }
    ctx->pc = 0x3D083Cu;
label_3d083c:
    // 0x3d083c: 0x8fa30800  lw          $v1, 0x800($sp)
    ctx->pc = 0x3d083cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2048)));
    // 0x3d0840: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x3d0840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0844: 0x7bb008b0  lq          $s0, 0x8B0($sp)
    ctx->pc = 0x3d0844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2224)));
    // 0x3d0848: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x3d0848u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x3d084c: 0x7bb108a0  lq          $s1, 0x8A0($sp)
    ctx->pc = 0x3d084cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
    // 0x3d0850: 0x7bb20890  lq          $s2, 0x890($sp)
    ctx->pc = 0x3d0850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
    // 0x3d0854: 0x7bb30880  lq          $s3, 0x880($sp)
    ctx->pc = 0x3d0854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
    // 0x3d0858: 0x7bb40870  lq          $s4, 0x870($sp)
    ctx->pc = 0x3d0858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
    // 0x3d085c: 0x7bb50860  lq          $s5, 0x860($sp)
    ctx->pc = 0x3d085cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
    // 0x3d0860: 0x7bb60850  lq          $s6, 0x850($sp)
    ctx->pc = 0x3d0860u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2128)));
    // 0x3d0864: 0x7bb70840  lq          $s7, 0x840($sp)
    ctx->pc = 0x3d0864u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2112)));
    // 0x3d0868: 0x7bbe0830  lq          $fp, 0x830($sp)
    ctx->pc = 0x3d0868u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2096)));
    // 0x3d086c: 0xdfbf0820  ld          $ra, 0x820($sp)
    ctx->pc = 0x3d086cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2080)));
    // 0x3d0870: 0x3e00008  jr          $ra
    ctx->pc = 0x3D0870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0870u;
        // 0x3d0874: 0x27bd08c0  addiu       $sp, $sp, 0x8C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0878u;
}
