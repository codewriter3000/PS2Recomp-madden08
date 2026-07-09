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

// Function: sub_00234730
// Address: 0x234730 - 0x234a40
void sub_00234730_0x234730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234730_0x234730");
#endif

    switch (ctx->pc) {
        case 0x234788u: goto label_234788;
        case 0x2347a0u: goto label_2347a0;
        case 0x2347c4u: goto label_2347c4;
        case 0x2347ccu: goto label_2347cc;
        case 0x2347d4u: goto label_2347d4;
        case 0x2347e4u: goto label_2347e4;
        case 0x2347f8u: goto label_2347f8;
        case 0x234810u: goto label_234810;
        case 0x234820u: goto label_234820;
        case 0x234868u: goto label_234868;
        case 0x2348bcu: goto label_2348bc;
        case 0x2348d0u: goto label_2348d0;
        case 0x2348d8u: goto label_2348d8;
        case 0x23491cu: goto label_23491c;
        case 0x234930u: goto label_234930;
        case 0x234940u: goto label_234940;
        case 0x234950u: goto label_234950;
        case 0x234998u: goto label_234998;
        case 0x2349a8u: goto label_2349a8;
        default: break;
    }

    ctx->pc = 0x234730u;

    // 0x234730: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x234730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x234734: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x234734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234738: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x234738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x23473c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x23473cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x234740: 0x49603  sra         $s2, $a0, 24
    ctx->pc = 0x234740u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 24));
    // 0x234744: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x234744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x234748: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x234748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23474c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23474cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x234750: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x234750u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234754: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x234754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x234758: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x234758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23475c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x23475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x234760: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x234760u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234764: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x234764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x234768: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x234768u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23476c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x23476cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x234770: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x234770u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234774: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x234774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x234778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x234778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23477c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x23477cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x234780: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234780u;
    SET_GPR_U32(ctx, 31, 0x234788u);
    ctx->pc = 0x234784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234780u;
    // 0x234784: 0xafab0008  sw          $t3, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234780u, 0x234788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234788u;
label_234788:
    // 0x234788: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x234788u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x23478c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x23478cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234790: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x234790u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x234794: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x234794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x234798: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x234798u;
    SET_GPR_U32(ctx, 31, 0x2347A0u);
    ctx->pc = 0x23479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234798u;
    // 0x23479c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x234798u, 0x2347A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347A0u;
label_2347a0:
    // 0x2347a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2347a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2347a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2347a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2347a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2347ac: 0x12c20080  beq         $s6, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x2347ACu;
    {
        const bool branch_taken_0x2347ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x2347B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2347ACu;
        // 0x2347b0: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2347ac) {
            ctx->pc = 0x2349B0u;
            goto label_2349b0;
        }
    }
    ctx->pc = 0x2347B4u;
    // 0x2347b4: 0x1282007f  beq         $s4, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x2347B4u;
    {
        const bool branch_taken_0x2347b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2347B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2347B4u;
        // 0x2347b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2347b4) {
            ctx->pc = 0x2349B4u;
            goto label_2349b4;
        }
    }
    ctx->pc = 0x2347BCu;
    // 0x2347bc: 0xc08d31e  jal         func_234C78
    ctx->pc = 0x2347BCu;
    SET_GPR_U32(ctx, 31, 0x2347C4u);
    ctx->pc = 0x2347C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347BCu;
    // 0x2347c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C78u, 0x2347BCu, 0x2347C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347C4u;
label_2347c4:
    // 0x2347c4: 0xc08d32e  jal         func_234CB8
    ctx->pc = 0x2347C4u;
    SET_GPR_U32(ctx, 31, 0x2347CCu);
    ctx->pc = 0x2347C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347C4u;
    // 0x2347c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CB8u, 0x2347C4u, 0x2347CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347CCu;
label_2347cc:
    // 0x2347cc: 0xc08d340  jal         func_234D00
    ctx->pc = 0x2347CCu;
    SET_GPR_U32(ctx, 31, 0x2347D4u);
    ctx->pc = 0x2347D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347CCu;
    // 0x2347d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D00u, 0x2347CCu, 0x2347D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347D4u;
label_2347d4:
    // 0x2347d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2347d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2347d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347dc: 0xc08d16e  jal         func_2345B8
    ctx->pc = 0x2347DCu;
    SET_GPR_U32(ctx, 31, 0x2347E4u);
    ctx->pc = 0x2347E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347DCu;
    // 0x2347e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2345B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2345B8u, 0x2347DCu, 0x2347E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347E4u;
label_2347e4:
    // 0x2347e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2347e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2347e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2347ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347f0: 0xc08d2cc  jal         func_234B30
    ctx->pc = 0x2347F0u;
    SET_GPR_U32(ctx, 31, 0x2347F8u);
    ctx->pc = 0x2347F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347F0u;
    // 0x2347f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234B30u, 0x2347F0u, 0x2347F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347F8u;
label_2347f8:
    // 0x2347f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2347f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2347fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234800: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x234800u;
    {
        const bool branch_taken_0x234800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x234804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234800u;
        // 0x234804: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234800) {
            ctx->pc = 0x234828u;
            goto label_234828;
        }
    }
    ctx->pc = 0x234808u;
    // 0x234808: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x234808u;
    SET_GPR_U32(ctx, 31, 0x234810u);
    ctx->pc = 0x23480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234808u;
    // 0x23480c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x234808u, 0x234810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234810u;
label_234810:
    // 0x234810: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x234810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234814: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x234814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234818: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x234818u;
    SET_GPR_U32(ctx, 31, 0x234820u);
    ctx->pc = 0x23481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234818u;
    // 0x23481c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x234818u, 0x234820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234820u;
label_234820:
    // 0x234820: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x234820u;
    {
        const bool branch_taken_0x234820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234820u;
        // 0x234824: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234820) {
            ctx->pc = 0x2348C0u;
            goto label_2348c0;
        }
    }
    ctx->pc = 0x234828u;
label_234828:
    // 0x234828: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x234828u;
    {
        const bool branch_taken_0x234828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234828u;
        // 0x23482c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234828) {
            ctx->pc = 0x23485Cu;
            goto label_23485c;
        }
    }
    ctx->pc = 0x234830u;
    // 0x234830: 0x24469630  addiu       $a2, $v0, -0x69D0
    ctx->pc = 0x234830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940208));
    // 0x234834: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x234834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x234838: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x234838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23483c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x23483cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x234840: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x234840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x234844: 0xb2a30007  sdl         $v1, 0x7($s5)
    ctx->pc = 0x234844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234848: 0xb6a30000  sdr         $v1, 0x0($s5)
    ctx->pc = 0x234848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23484c: 0xaaa4000b  swl         $a0, 0xB($s5)
    ctx->pc = 0x23484cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234850: 0xbaa40008  swr         $a0, 0x8($s5)
    ctx->pc = 0x234850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234854: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x234854u;
    {
        const bool branch_taken_0x234854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234854u;
        // 0x234858: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234854) {
            ctx->pc = 0x2348C0u;
            goto label_2348c0;
        }
    }
    ctx->pc = 0x23485Cu;
label_23485c:
    // 0x23485c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x23485cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234860: 0xc193ec6  jal         func_64FB18
    ctx->pc = 0x234860u;
    SET_GPR_U32(ctx, 31, 0x234868u);
    ctx->pc = 0x234864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234860u;
    // 0x234864: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FB18u, 0x234860u, 0x234868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234868u;
label_234868:
    // 0x234868: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x234868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23486c: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x23486cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x234870: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x234870u;
    {
        const bool branch_taken_0x234870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234870u;
        // 0x234874: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234870) {
            ctx->pc = 0x2348A8u;
            goto label_2348a8;
        }
    }
    ctx->pc = 0x234878u;
    // 0x234878: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x234878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23487c: 0x24459640  addiu       $a1, $v0, -0x69C0
    ctx->pc = 0x23487cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940224));
    // 0x234880: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x234880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x234884: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x234884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x234888: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x234888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23488c: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x23488cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x234890: 0xb2a70007  sdl         $a3, 0x7($s5)
    ctx->pc = 0x234890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234894: 0xb6a70000  sdr         $a3, 0x0($s5)
    ctx->pc = 0x234894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234898: 0xb2a3000f  sdl         $v1, 0xF($s5)
    ctx->pc = 0x234898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23489c: 0xb6a30008  sdr         $v1, 0x8($s5)
    ctx->pc = 0x23489cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2348a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2348A0u;
    {
        const bool branch_taken_0x2348a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2348A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348A0u;
        // 0x2348a4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2348a0) {
            ctx->pc = 0x2348C0u;
            goto label_2348c0;
        }
    }
    ctx->pc = 0x2348A8u;
label_2348a8:
    // 0x2348a8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2348a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2348ac: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x2348acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2348b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2348b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2348b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2348B4u;
    SET_GPR_U32(ctx, 31, 0x2348BCu);
    ctx->pc = 0x2348B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348B4u;
    // 0x2348b8: 0x24a59650  addiu       $a1, $a1, -0x69B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2348B4u, 0x2348BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2348BCu;
label_2348bc:
    // 0x2348bc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2348bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2348c0:
    // 0x2348c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2348c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2348c4: 0x24a5b498  addiu       $a1, $a1, -0x4B68
    ctx->pc = 0x2348c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947992));
    // 0x2348c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2348C8u;
    SET_GPR_U32(ctx, 31, 0x2348D0u);
    ctx->pc = 0x2348CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348C8u;
    // 0x2348cc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2348C8u, 0x2348D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2348D0u;
label_2348d0:
    // 0x2348d0: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x2348D0u;
    SET_GPR_U32(ctx, 31, 0x2348D8u);
    ctx->pc = 0x2348D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348D0u;
    // 0x2348d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x2348D0u, 0x2348D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2348D8u;
label_2348d8:
    // 0x2348d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2348d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2348dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2348dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2348e0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2348E0u;
    {
        const bool branch_taken_0x2348e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2348E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348E0u;
        // 0x2348e4: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2348e0) {
            ctx->pc = 0x234908u;
            goto label_234908;
        }
    }
    ctx->pc = 0x2348E8u;
    // 0x2348e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2348E8u;
    {
        const bool branch_taken_0x2348e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2348ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348E8u;
        // 0x2348ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2348e8) {
            ctx->pc = 0x234900u;
            goto label_234900;
        }
    }
    ctx->pc = 0x2348F0u;
    // 0x2348f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2348F0u;
    {
        const bool branch_taken_0x2348f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2348F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348F0u;
        // 0x2348f4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2348f0) {
            ctx->pc = 0x234908u;
            goto label_234908;
        }
    }
    ctx->pc = 0x2348F8u;
    // 0x2348f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2348F8u;
    {
        const bool branch_taken_0x2348f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2348FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348F8u;
        // 0x2348fc: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2348f8) {
            ctx->pc = 0x23495Cu;
            goto label_23495c;
        }
    }
    ctx->pc = 0x234900u;
label_234900:
    // 0x234900: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x234900u;
    {
        const bool branch_taken_0x234900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x234904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234900u;
        // 0x234904: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234900) {
            ctx->pc = 0x234958u;
            goto label_234958;
        }
    }
    ctx->pc = 0x234908u;
label_234908:
    // 0x234908: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x234908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23490c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x23490cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234910: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x234910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234914: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x234914u;
    SET_GPR_U32(ctx, 31, 0x23491Cu);
    ctx->pc = 0x234918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234914u;
    // 0x234918: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x234914u, 0x23491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23491Cu;
label_23491c:
    // 0x23491c: 0x2630b460  addiu       $s0, $s1, -0x4BA0
    ctx->pc = 0x23491cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947936));
    // 0x234920: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x234920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234924: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x234924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234928: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x234928u;
    SET_GPR_U32(ctx, 31, 0x234930u);
    ctx->pc = 0x23492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234928u;
    // 0x23492c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x234928u, 0x234930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234930u;
label_234930:
    // 0x234930: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x234930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234934: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x234934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234938: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x234938u;
    SET_GPR_U32(ctx, 31, 0x234940u);
    ctx->pc = 0x23493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234938u;
    // 0x23493c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x234938u, 0x234940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234940u;
label_234940:
    // 0x234940: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x234940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234944: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x234944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234948: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x234948u;
    SET_GPR_U32(ctx, 31, 0x234950u);
    ctx->pc = 0x23494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234948u;
    // 0x23494c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x234948u, 0x234950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234950u;
label_234950:
    // 0x234950: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x234950u;
    {
        const bool branch_taken_0x234950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234950u;
        // 0x234954: 0x2630b460  addiu       $s0, $s1, -0x4BA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234950) {
            ctx->pc = 0x234988u;
            goto label_234988;
        }
    }
    ctx->pc = 0x234958u;
label_234958:
    // 0x234958: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x234958u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_23495c:
    // 0x23495c: 0x2444b468  addiu       $a0, $v0, -0x4B98
    ctx->pc = 0x23495cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x234960: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x234960u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234964: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x234964u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x234968: 0xa2e60000  sb          $a2, 0x0($s7)
    ctx->pc = 0x234968u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x23496c: 0xa2e70001  sb          $a3, 0x1($s7)
    ctx->pc = 0x23496cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x234970: 0x2443b468  addiu       $v1, $v0, -0x4B98
    ctx->pc = 0x234970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x234974: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x234974u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x234978: 0x80660001  lb          $a2, 0x1($v1)
    ctx->pc = 0x234978u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23497c: 0xa3c50000  sb          $a1, 0x0($fp)
    ctx->pc = 0x23497cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x234980: 0xa3c60001  sb          $a2, 0x1($fp)
    ctx->pc = 0x234980u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x234984: 0x2630b460  addiu       $s0, $s1, -0x4BA0
    ctx->pc = 0x234984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947936));
label_234988:
    // 0x234988: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x234988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23498c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x23498cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234990: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x234990u;
    SET_GPR_U32(ctx, 31, 0x234998u);
    ctx->pc = 0x234994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234990u;
    // 0x234994: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x234990u, 0x234998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234998u;
label_234998:
    // 0x234998: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x234998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23499c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23499cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2349a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2349A0u;
    SET_GPR_U32(ctx, 31, 0x2349A8u);
    ctx->pc = 0x2349A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349A0u;
    // 0x2349a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2349A0u, 0x2349A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2349A8u;
label_2349a8:
    // 0x2349a8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2349A8u;
    {
        const bool branch_taken_0x2349a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2349ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349A8u;
        // 0x2349ac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2349a8) {
            ctx->pc = 0x234A10u;
            goto label_234a10;
        }
    }
    ctx->pc = 0x2349B0u;
label_2349b0:
    // 0x2349b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2349b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_2349b4:
    // 0x2349b4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2349b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2349b8: 0x90a2b470  lbu         $v0, -0x4B90($a1)
    ctx->pc = 0x2349b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294947952)));
    // 0x2349bc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2349bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2349c0: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x2349c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2349c4: 0x90a3b470  lbu         $v1, -0x4B90($a1)
    ctx->pc = 0x2349c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294947952)));
    // 0x2349c8: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x2349c8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2349cc: 0x2485b468  addiu       $a1, $a0, -0x4B98
    ctx->pc = 0x2349ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947944));
    // 0x2349d0: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x2349d0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B468u));
    // 0x2349d4: 0x80a20001  lb          $v0, 0x1($a1)
    ctx->pc = 0x2349d4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90B469u));
    // 0x2349d8: 0xa2e70000  sb          $a3, 0x0($s7)
    ctx->pc = 0x2349d8u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2349dc: 0xa2e20001  sb          $v0, 0x1($s7)
    ctx->pc = 0x2349dcu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2349e0: 0x2483b468  addiu       $v1, $a0, -0x4B98
    ctx->pc = 0x2349e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947944));
    // 0x2349e4: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x2349e4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B468u));
    // 0x2349e8: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x2349e8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B469u));
    // 0x2349ec: 0xa3c60000  sb          $a2, 0x0($fp)
    ctx->pc = 0x2349ecu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2349f0: 0xa3c70001  sb          $a3, 0x1($fp)
    ctx->pc = 0x2349f0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x2349f4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2349f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2349f8: 0x2483b468  addiu       $v1, $a0, -0x4B98
    ctx->pc = 0x2349f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947944));
    // 0x2349fc: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x2349fcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B468u));
    // 0x234a00: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x234a00u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B469u));
    // 0x234a04: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x234a04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x234a08: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x234a08u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x234a0c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x234a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_234a10:
    // 0x234a10: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x234a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x234a14: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x234a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x234a18: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x234a18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x234a1c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x234a1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x234a20: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x234a20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x234a24: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x234a24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234a28: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x234a28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234a2c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x234a2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234a30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x234a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234a34: 0x3e00008  jr          $ra
    ctx->pc = 0x234A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A34u;
        // 0x234a38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234A3Cu;
    // 0x234a3c: 0x0  nop
    ctx->pc = 0x234a3cu;
    // NOP
}
