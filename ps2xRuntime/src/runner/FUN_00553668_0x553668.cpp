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

// Function: FUN_00553668
// Address: 0x553668 - 0x5537b8
void FUN_00553668_0x553668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553668_0x553668");
#endif

    switch (ctx->pc) {
        case 0x5536a8u: goto label_5536a8;
        case 0x5536ccu: goto label_5536cc;
        case 0x553758u: goto label_553758;
        default: break;
    }

    ctx->pc = 0x553668u;

    // 0x553668: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x553668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x55366c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x55366cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x553670: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x553670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x553674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x553674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553678: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x553678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x55367c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x55367cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553680: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x553680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x553684: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x553684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553688: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x553688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x55368c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x55368cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553690: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x553690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x553694: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x553694u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553698: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x553698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x55369c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55369cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5536a0: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5536A0u;
    SET_GPR_U32(ctx, 31, 0x5536A8u);
    ctx->pc = 0x5536A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5536A0u;
    // 0x5536a4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5536A0u, 0x5536A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5536A8u;
label_5536a8:
    // 0x5536a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5536a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5536ac: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5536acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5536b0: 0x24a54bd8  addiu       $a1, $a1, 0x4BD8
    ctx->pc = 0x5536b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19416));
    // 0x5536b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5536b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5536b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5536b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5536bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5536bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5536c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5536c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5536c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5536C4u;
    SET_GPR_U32(ctx, 31, 0x5536CCu);
    ctx->pc = 0x5536C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5536C4u;
    // 0x5536c8: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5536C4u, 0x5536CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5536CCu;
label_5536cc:
    // 0x5536cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5536ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5536d0: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5536D0u;
    {
        const bool branch_taken_0x5536d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5536D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5536D0u;
        // 0x5536d4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5536d0) {
            ctx->pc = 0x553714u;
            goto label_553714;
        }
    }
    ctx->pc = 0x5536D8u;
    // 0x5536d8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5536d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5536dc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x5536dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5536e0: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x5536e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5536e4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5536e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5536e8: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x5536e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x5536ec: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x5536ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x5536f0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5536f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5536f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5536f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5536f8: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x5536f8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x5536fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5536fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x553700: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x553700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x553704: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x553704u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x553708: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x553708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x55370c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x55370Cu;
    {
        const bool branch_taken_0x55370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x553710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55370Cu;
        // 0x553710: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55370c) {
            ctx->pc = 0x55372Cu;
            goto label_55372c;
        }
    }
    ctx->pc = 0x553714u;
label_553714:
    // 0x553714: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x553714u;
    {
        const bool branch_taken_0x553714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x553718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553714u;
        // 0x553718: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553714) {
            ctx->pc = 0x55372Cu;
            goto label_55372c;
        }
    }
    ctx->pc = 0x55371Cu;
    // 0x55371c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55371Cu;
    {
        const bool branch_taken_0x55371c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x553720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55371Cu;
        // 0x553720: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55371c) {
            ctx->pc = 0x55372Cu;
            goto label_55372c;
        }
    }
    ctx->pc = 0x553724u;
    // 0x553724: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x553724u;
    {
        const bool branch_taken_0x553724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x553724) {
            ctx->pc = 0x553730u;
            goto label_553730;
        }
    }
    ctx->pc = 0x55372Cu;
label_55372c:
    // 0x55372c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x55372cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_553730:
    // 0x553730: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x553730u;
    {
        const bool branch_taken_0x553730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x553734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553730u;
        // 0x553734: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553730) {
            ctx->pc = 0x553798u;
            goto label_553798;
        }
    }
    ctx->pc = 0x553738u;
    // 0x553738: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x553738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x55373c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x55373cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553740: 0x24a54c30  addiu       $a1, $a1, 0x4C30
    ctx->pc = 0x553740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19504));
    // 0x553744: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x553744u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553748: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x553748u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55374c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55374cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553750: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553750u;
    SET_GPR_U32(ctx, 31, 0x553758u);
    ctx->pc = 0x553754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553750u;
    // 0x553754: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553750u, 0x553758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553758u;
label_553758:
    // 0x553758: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x553758u;
    {
        const bool branch_taken_0x553758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553758u;
        // 0x55375c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553758) {
            ctx->pc = 0x553798u;
            goto label_553798;
        }
    }
    ctx->pc = 0x553760u;
    // 0x553760: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x553760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x553764: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x553764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553768: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x553768u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x55376c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x55376cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x553770: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x553770u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x553774: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x553774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x553778: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x553778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x55377c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x55377cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x553780: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x553780u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x553784: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x553784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x553788: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x553788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55378c: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x55378cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x553790: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x553790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x553794: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x553794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_553798:
    // 0x553798: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x553798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55379c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x55379cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5537a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5537a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5537a4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5537a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5537a8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5537a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5537ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5537acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5537b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5537B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5537B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5537B0u;
        // 0x5537b4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5537B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5537B8u;
}
