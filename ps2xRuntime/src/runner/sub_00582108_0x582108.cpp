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

// Function: sub_00582108
// Address: 0x582108 - 0x5822b8
void sub_00582108_0x582108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00582108_0x582108");
#endif

    switch (ctx->pc) {
        case 0x582168u: goto label_582168;
        case 0x582190u: goto label_582190;
        case 0x58219cu: goto label_58219c;
        case 0x5821a8u: goto label_5821a8;
        case 0x5821ccu: goto label_5821cc;
        case 0x5821e4u: goto label_5821e4;
        case 0x582200u: goto label_582200;
        case 0x582214u: goto label_582214;
        case 0x58222cu: goto label_58222c;
        case 0x58223cu: goto label_58223c;
        case 0x58224cu: goto label_58224c;
        case 0x58225cu: goto label_58225c;
        case 0x582268u: goto label_582268;
        case 0x582280u: goto label_582280;
        case 0x582298u: goto label_582298;
        default: break;
    }

    ctx->pc = 0x582108u;

    // 0x582108: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x582108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58210c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58210cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x582110: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x582110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x582114: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x582114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582118: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x582118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x58211c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58211cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582120: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x582120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x582124: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x582124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582128: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x582128u;
    {
        const bool branch_taken_0x582128 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x58212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582128u;
        // 0x58212c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582128) {
            ctx->pc = 0x582170u;
            goto label_582170;
        }
    }
    ctx->pc = 0x582130u;
    // 0x582130: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x582130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x582134: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x582134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x582138: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x582138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x58213c: 0x14430057  bne         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x58213Cu;
    {
        const bool branch_taken_0x58213c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x582140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58213Cu;
        // 0x582140: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58213c) {
            ctx->pc = 0x58229Cu;
            goto label_58229c;
        }
    }
    ctx->pc = 0x582144u;
    // 0x582144: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x582144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x582148: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x582148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x58214c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x58214Cu;
    {
        const bool branch_taken_0x58214c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x582150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58214Cu;
        // 0x582150: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58214c) {
            ctx->pc = 0x58215Cu;
            goto label_58215c;
        }
    }
    ctx->pc = 0x582154u;
    // 0x582154: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x582154u;
    {
        const bool branch_taken_0x582154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582154u;
        // 0x582158: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582154) {
            ctx->pc = 0x582160u;
            goto label_582160;
        }
    }
    ctx->pc = 0x58215Cu;
label_58215c:
    // 0x58215c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58215cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_582160:
    // 0x582160: 0xc1d2590  jal         func_749640
    ctx->pc = 0x582160u;
    SET_GPR_U32(ctx, 31, 0x582168u);
    ctx->pc = 0x582164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582160u;
    // 0x582164: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x582160u, 0x582168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582168u;
label_582168:
    // 0x582168: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x582168u;
    {
        const bool branch_taken_0x582168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582168u;
        // 0x58216c: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582168) {
            ctx->pc = 0x5821E8u;
            goto label_5821e8;
        }
    }
    ctx->pc = 0x582170u;
label_582170:
    // 0x582170: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x582170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x582174: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x582174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x582178: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x582178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x58217c: 0x5443001a  bnel        $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x58217Cu;
    {
        const bool branch_taken_0x58217c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x58217c) {
            ctx->pc = 0x582180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58217Cu;
            // 0x582180: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5821E8u;
            goto label_5821e8;
        }
    }
    ctx->pc = 0x582184u;
    // 0x582184: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x582184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582188: 0xc1d2586  jal         func_749618
    ctx->pc = 0x582188u;
    SET_GPR_U32(ctx, 31, 0x582190u);
    ctx->pc = 0x58218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582188u;
    // 0x58218c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x582188u, 0x582190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582190u;
label_582190:
    // 0x582190: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x582190u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x582194: 0xc160822  jal         func_582088
    ctx->pc = 0x582194u;
    SET_GPR_U32(ctx, 31, 0x58219Cu);
    ctx->pc = 0x582198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582194u;
    // 0x582198: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582088u, 0x582194u, 0x58219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58219Cu;
label_58219c:
    // 0x58219c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58219cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5821a0: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x5821A0u;
    SET_GPR_U32(ctx, 31, 0x5821A8u);
    ctx->pc = 0x5821A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5821A0u;
    // 0x5821a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x5821A0u, 0x5821A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5821A8u;
label_5821a8:
    // 0x5821a8: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5821A8u;
    {
        const bool branch_taken_0x5821a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5821ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5821A8u;
        // 0x5821ac: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5821a8) {
            ctx->pc = 0x5821D4u;
            goto label_5821d4;
        }
    }
    ctx->pc = 0x5821B0u;
    // 0x5821b0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5821b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5821b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5821b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5821b8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5821B8u;
    {
        const bool branch_taken_0x5821b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5821BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5821B8u;
        // 0x5821bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5821b8) {
            ctx->pc = 0x5821D8u;
            goto label_5821d8;
        }
    }
    ctx->pc = 0x5821C0u;
    // 0x5821c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5821c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5821c4: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5821C4u;
    SET_GPR_U32(ctx, 31, 0x5821CCu);
    ctx->pc = 0x5821C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5821C4u;
    // 0x5821c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5821C4u, 0x5821CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5821CCu;
label_5821cc:
    // 0x5821cc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5821CCu;
    {
        const bool branch_taken_0x5821cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5821D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5821CCu;
        // 0x5821d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5821cc) {
            ctx->pc = 0x58229Cu;
            goto label_58229c;
        }
    }
    ctx->pc = 0x5821D4u;
label_5821d4:
    // 0x5821d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5821d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5821d8:
    // 0x5821d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5821d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5821dc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5821DCu;
    SET_GPR_U32(ctx, 31, 0x5821E4u);
    ctx->pc = 0x5821E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5821DCu;
    // 0x5821e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5821DCu, 0x5821E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5821E4u;
label_5821e4:
    // 0x5821e4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5821e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_5821e8:
    // 0x5821e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5821e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5821ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5821ECu;
    {
        const bool branch_taken_0x5821ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5821F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5821ECu;
        // 0x5821f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5821ec) {
            ctx->pc = 0x582208u;
            goto label_582208;
        }
    }
    ctx->pc = 0x5821F4u;
    // 0x5821f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5821f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5821f8: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5821F8u;
    SET_GPR_U32(ctx, 31, 0x582200u);
    ctx->pc = 0x5821FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5821F8u;
    // 0x5821fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5821F8u, 0x582200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582200u;
label_582200:
    // 0x582200: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x582200u;
    {
        const bool branch_taken_0x582200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582200u;
        // 0x582204: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582200) {
            ctx->pc = 0x582218u;
            goto label_582218;
        }
    }
    ctx->pc = 0x582208u;
label_582208:
    // 0x582208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x582208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58220c: 0xc1d2590  jal         func_749640
    ctx->pc = 0x58220Cu;
    SET_GPR_U32(ctx, 31, 0x582214u);
    ctx->pc = 0x582210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58220Cu;
    // 0x582210: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x58220Cu, 0x582214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582214u;
label_582214:
    // 0x582214: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x582214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_582218:
    // 0x582218: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x582218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x58221c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58221Cu;
    {
        const bool branch_taken_0x58221c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58221Cu;
        // 0x582220: 0x2664002c  addiu       $a0, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58221c) {
            ctx->pc = 0x582234u;
            goto label_582234;
        }
    }
    ctx->pc = 0x582224u;
    // 0x582224: 0xc16037e  jal         func_580DF8
    ctx->pc = 0x582224u;
    SET_GPR_U32(ctx, 31, 0x58222Cu);
    ctx->pc = 0x582228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582224u;
    // 0x582228: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580DF8u, 0x582224u, 0x58222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58222Cu;
label_58222c:
    // 0x58222c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x58222Cu;
    {
        const bool branch_taken_0x58222c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x58222c) {
            ctx->pc = 0x582268u;
            goto label_582268;
        }
    }
    ctx->pc = 0x582234u;
label_582234:
    // 0x582234: 0xc16030c  jal         func_580C30
    ctx->pc = 0x582234u;
    SET_GPR_U32(ctx, 31, 0x58223Cu);
    ctx->pc = 0x582238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582234u;
    // 0x582238: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580C30u, 0x582234u, 0x58223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58223Cu;
label_58223c:
    // 0x58223c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58223cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x582240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582244: 0xc160426  jal         func_581098
    ctx->pc = 0x582244u;
    SET_GPR_U32(ctx, 31, 0x58224Cu);
    ctx->pc = 0x582248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582244u;
    // 0x582248: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581098u, 0x582244u, 0x58224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58224Cu;
label_58224c:
    // 0x58224c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58224cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582250: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x582250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582254: 0xc160426  jal         func_581098
    ctx->pc = 0x582254u;
    SET_GPR_U32(ctx, 31, 0x58225Cu);
    ctx->pc = 0x582258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582254u;
    // 0x582258: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581098u, 0x582254u, 0x58225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58225Cu;
label_58225c:
    // 0x58225c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58225cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582260: 0xc16049c  jal         func_581270
    ctx->pc = 0x582260u;
    SET_GPR_U32(ctx, 31, 0x582268u);
    ctx->pc = 0x582264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582260u;
    // 0x582264: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581270u, 0x582260u, 0x582268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582268u;
label_582268:
    // 0x582268: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x582268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x58226c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58226cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x582270: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x582270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x582274: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582278: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x582278u;
    SET_GPR_U32(ctx, 31, 0x582280u);
    ctx->pc = 0x58227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582278u;
    // 0x58227c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x582278u, 0x582280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582280u;
label_582280:
    // 0x582280: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x582280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x582284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582288: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x582288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58228c: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x58228cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
    // 0x582290: 0xc1d2590  jal         func_749640
    ctx->pc = 0x582290u;
    SET_GPR_U32(ctx, 31, 0x582298u);
    ctx->pc = 0x582294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582290u;
    // 0x582294: 0x30a50fff  andi        $a1, $a1, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x582290u, 0x582298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582298u;
label_582298:
    // 0x582298: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x582298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_58229c:
    // 0x58229c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58229cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5822a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5822a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5822a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5822a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5822a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5822a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5822ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5822ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5822B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5822ACu;
        // 0x5822b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5822ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5822B4u;
    // 0x5822b4: 0x0  nop
    ctx->pc = 0x5822b4u;
    // NOP
}
