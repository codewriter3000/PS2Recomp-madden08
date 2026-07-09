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

// Function: sub_00781778
// Address: 0x781778 - 0x7818a8
void sub_00781778_0x781778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781778_0x781778");
#endif

    switch (ctx->pc) {
        case 0x7817a4u: goto label_7817a4;
        case 0x7817c8u: goto label_7817c8;
        case 0x7817e0u: goto label_7817e0;
        case 0x7817f4u: goto label_7817f4;
        case 0x781840u: goto label_781840;
        case 0x781858u: goto label_781858;
        case 0x78188cu: goto label_78188c;
        default: break;
    }

    ctx->pc = 0x781778u;

    // 0x781778: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x781778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x78177c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x78177cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x781780: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x781780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x781784: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x781784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781788: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x781788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x78178c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78178cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781790: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x781790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x781794: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x781794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781798: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x781798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x78179c: 0xc1e0818  jal         func_782060
    ctx->pc = 0x78179Cu;
    SET_GPR_U32(ctx, 31, 0x7817A4u);
    ctx->pc = 0x7817A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78179Cu;
    // 0x7817a0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782060u, 0x78179Cu, 0x7817A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7817A4u;
label_7817a4:
    // 0x7817a4: 0x8e240230  lw          $a0, 0x230($s1)
    ctx->pc = 0x7817a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
    // 0x7817a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7817a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7817ac: 0x2431804  sllv        $v1, $v1, $s2
    ctx->pc = 0x7817acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 18) & 0x1F));
    // 0x7817b0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7817b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7817b4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7817b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7817b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7817b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7817bc: 0xae240230  sw          $a0, 0x230($s1)
    ctx->pc = 0x7817bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 560), GPR_U32(ctx, 4));
    // 0x7817c0: 0xc1e0744  jal         func_781D10
    ctx->pc = 0x7817C0u;
    SET_GPR_U32(ctx, 31, 0x7817C8u);
    ctx->pc = 0x7817C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7817C0u;
    // 0x7817c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781D10u, 0x7817C0u, 0x7817C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7817C8u;
label_7817c8:
    // 0x7817c8: 0x8e220238  lw          $v0, 0x238($s1)
    ctx->pc = 0x7817c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 568)));
    // 0x7817cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7817CCu;
    {
        const bool branch_taken_0x7817cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7817D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7817CCu;
        // 0x7817d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7817cc) {
            ctx->pc = 0x7817E0u;
            goto label_7817e0;
        }
    }
    ctx->pc = 0x7817D4u;
    // 0x7817d4: 0xc44d0004  lwc1        $f13, 0x4($v0)
    ctx->pc = 0x7817d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7817d8: 0xc1e074c  jal         func_781D30
    ctx->pc = 0x7817D8u;
    SET_GPR_U32(ctx, 31, 0x7817E0u);
    ctx->pc = 0x7817DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7817D8u;
    // 0x7817dc: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x781D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781D30u, 0x7817D8u, 0x7817E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7817E0u;
label_7817e0:
    // 0x7817e0: 0x8e250234  lw          $a1, 0x234($s1)
    ctx->pc = 0x7817e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 564)));
    // 0x7817e4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7817E4u;
    {
        const bool branch_taken_0x7817e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7817E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7817E4u;
        // 0x7817e8: 0xdfa400a0  ld          $a0, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7817e4) {
            ctx->pc = 0x7817F8u;
            goto label_7817f8;
        }
    }
    ctx->pc = 0x7817ECu;
    // 0x7817ec: 0xc1e0712  jal         func_781C48
    ctx->pc = 0x7817ECu;
    SET_GPR_U32(ctx, 31, 0x7817F4u);
    ctx->pc = 0x7817F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7817ECu;
    // 0x7817f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781C48u, 0x7817ECu, 0x7817F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7817F4u;
label_7817f4:
    // 0x7817f4: 0xdfa400a0  ld          $a0, 0xA0($sp)
    ctx->pc = 0x7817f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_7817f8:
    // 0x7817f8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x7817f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x7817fc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7817FCu;
    {
        const bool branch_taken_0x7817fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x781800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7817FCu;
        // 0x781800: 0x121100  sll         $v0, $s2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7817fc) {
            ctx->pc = 0x781828u;
            goto label_781828;
        }
    }
    ctx->pc = 0x781804u;
    // 0x781804: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x781804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x781808: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x781808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x78180c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x78180cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x781810: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x781810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x781814: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x781814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x781818: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x781818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x78181c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x78181cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x781820: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x781820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x781824: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x781824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_781828:
    // 0x781828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x781828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78182c: 0x245000ae  addiu       $s0, $v0, 0xAE
    ctx->pc = 0x78182cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 174));
    // 0x781830: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x781830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781834: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x781834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x781838: 0xc1e068e  jal         func_781A38
    ctx->pc = 0x781838u;
    SET_GPR_U32(ctx, 31, 0x781840u);
    ctx->pc = 0x78183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781838u;
    // 0x78183c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781A38u, 0x781838u, 0x781840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781840u;
label_781840:
    // 0x781840: 0xdfa200a0  ld          $v0, 0xA0($sp)
    ctx->pc = 0x781840u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x781844: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x781844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x781848: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x781848u;
    {
        const bool branch_taken_0x781848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x781848) {
            ctx->pc = 0x78184Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x781848u;
            // 0x78184c: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x781890u;
            goto label_781890;
        }
    }
    ctx->pc = 0x781850u;
    // 0x781850: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x781850u;
    SET_GPR_U32(ctx, 31, 0x781858u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x781850u, 0x781858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781858u;
label_781858:
    // 0x781858: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x781858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x78185c: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x78185cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x781860: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x781860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x781864: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x781864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x781868: 0x2463edf0  addiu       $v1, $v1, -0x1210
    ctx->pc = 0x781868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962672));
    // 0x78186c: 0x30e77fff  andi        $a3, $a3, 0x7FFF
    ctx->pc = 0x78186cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)32767);
    // 0x781870: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x781870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x781874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x781874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781878: 0x24e70009  addiu       $a3, $a3, 0x9
    ctx->pc = 0x781878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9));
    // 0x78187c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x78187cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x781880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x781880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x781884: 0xc1e067c  jal         func_7819F0
    ctx->pc = 0x781884u;
    SET_GPR_U32(ctx, 31, 0x78188Cu);
    ctx->pc = 0x781888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781884u;
    // 0x781888: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7819F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7819F0u, 0x781884u, 0x78188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78188Cu;
label_78188c:
    // 0x78188c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x78188cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_781890:
    // 0x781890: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x781890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x781894: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x781894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x781898: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x781898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x78189c: 0x3e00008  jr          $ra
    ctx->pc = 0x78189Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7818A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78189Cu;
        // 0x7818a0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78189Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7818A4u;
    // 0x7818a4: 0x0  nop
    ctx->pc = 0x7818a4u;
    // NOP
}
