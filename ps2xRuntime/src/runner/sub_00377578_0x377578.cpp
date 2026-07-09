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

// Function: sub_00377578
// Address: 0x377578 - 0x377638
void sub_00377578_0x377578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377578_0x377578");
#endif

    switch (ctx->pc) {
        case 0x3775a4u: goto label_3775a4;
        case 0x3775acu: goto label_3775ac;
        default: break;
    }

    ctx->pc = 0x377578u;

    // 0x377578: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x377578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37757c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37757cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x377580: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x377580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x377584: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x377584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377588: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x377588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37758c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x37758Cu;
    {
        const bool branch_taken_0x37758c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x377590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37758Cu;
        // 0x377590: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37758c) {
            ctx->pc = 0x3775A4u;
            goto label_3775a4;
        }
    }
    ctx->pc = 0x377594u;
    // 0x377594: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x377594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x377598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x377598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37759c: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x37759Cu;
    SET_GPR_U32(ctx, 31, 0x3775A4u);
    ctx->pc = 0x3775A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37759Cu;
    // 0x3775a0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x37759Cu, 0x3775A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3775A4u;
label_3775a4:
    // 0x3775a4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3775A4u;
    SET_GPR_U32(ctx, 31, 0x3775ACu);
    ctx->pc = 0x3775A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3775A4u;
    // 0x3775a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3775A4u, 0x3775ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3775ACu;
label_3775ac:
    // 0x3775ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3775acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3775b0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3775b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3775b4: 0x2469d328  addiu       $t1, $v1, -0x2CD8
    ctx->pc = 0x3775b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955816));
    // 0x3775b8: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x3775B8u;
    {
        const bool branch_taken_0x3775b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3775BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3775B8u;
        // 0x3775bc: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3775b8) {
            ctx->pc = 0x377610u;
            goto label_377610;
        }
    }
    ctx->pc = 0x3775C0u;
    // 0x3775c0: 0xdc65d328  ld          $a1, -0x2CD8($v1)
    ctx->pc = 0x3775c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 4294955816)));
    // 0x3775c4: 0xdd220020  ld          $v0, 0x20($t1)
    ctx->pc = 0x3775c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3775c8: 0xdd230028  ld          $v1, 0x28($t1)
    ctx->pc = 0x3775c8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x3775cc: 0xdd260008  ld          $a2, 0x8($t1)
    ctx->pc = 0x3775ccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x3775d0: 0xdd270010  ld          $a3, 0x10($t1)
    ctx->pc = 0x3775d0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x3775d4: 0xdd280018  ld          $t0, 0x18($t1)
    ctx->pc = 0x3775d4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x3775d8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3775d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3775dc: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x3775dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x3775e0: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x3775e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x3775e4: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x3775e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x3775e8: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x3775e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x3775ec: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x3775ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x3775f0: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x3775f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x3775f4: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x3775f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x3775f8: 0x95230020  lhu         $v1, 0x20($t1)
    ctx->pc = 0x3775f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3775fc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3775fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x377600: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x377600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x377604: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x377604u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x377608: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x377608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x37760c: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x37760cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_377610:
    // 0x377610: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x377610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x377614: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x377614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377618: 0x2463d358  addiu       $v1, $v1, -0x2CA8
    ctx->pc = 0x377618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955864));
    // 0x37761c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37761cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x377620: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x377620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x377624: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x377624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x377628: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x377628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37762c: 0x3e00008  jr          $ra
    ctx->pc = 0x37762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37762Cu;
        // 0x377630: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377634u;
    // 0x377634: 0x0  nop
    ctx->pc = 0x377634u;
    // NOP
}
