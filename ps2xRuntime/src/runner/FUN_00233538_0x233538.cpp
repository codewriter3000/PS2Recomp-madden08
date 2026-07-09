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

// Function: FUN_00233538
// Address: 0x233538 - 0x233638
void FUN_00233538_0x233538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00233538_0x233538");
#endif

    switch (ctx->pc) {
        case 0x23359cu: goto label_23359c;
        case 0x2335acu: goto label_2335ac;
        case 0x2335e0u: goto label_2335e0;
        case 0x2335ecu: goto label_2335ec;
        case 0x2335f4u: goto label_2335f4;
        case 0x233608u: goto label_233608;
        default: break;
    }

    ctx->pc = 0x233538u;

    // 0x233538: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x233538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x23353c: 0x8f82dce0  lw          $v0, -0x2320($gp)
    ctx->pc = 0x23353cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958304)));
    // 0x233540: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x233540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x233544: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x233544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x233548: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x233548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23354c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x23354cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233550: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x233550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x233554: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x233554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x233558: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x233558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23355c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x23355cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x233560: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x233560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x233564: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x233564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x233568: 0xafb400a4  sw          $s4, 0xA4($sp)
    ctx->pc = 0x233568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 20));
    // 0x23356c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23356Cu;
    {
        const bool branch_taken_0x23356c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23356Cu;
        // 0x233570: 0xafb400a0  sw          $s4, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23356c) {
            ctx->pc = 0x23359Cu;
            goto label_23359c;
        }
    }
    ctx->pc = 0x233574u;
    // 0x233574: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x233574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x233578: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x233578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23357c: 0x244247e8  addiu       $v0, $v0, 0x47E8
    ctx->pc = 0x23357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18408));
    // 0x233580: 0x24a58970  addiu       $a1, $a1, -0x7690
    ctx->pc = 0x233580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936944));
    // 0x233584: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x233584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233588: 0xa4520004  sh          $s2, 0x4($v0)
    ctx->pc = 0x233588u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x8847ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ECu, _value); } while (0);
    // 0x23358c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23358cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233590: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x233590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x233594: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x233594u;
    SET_GPR_U32(ctx, 31, 0x23359Cu);
    ctx->pc = 0x233598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233594u;
    // 0x233598: 0x27a800a4  addiu       $t0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x233594u, 0x23359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23359Cu;
label_23359c:
    // 0x23359c: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x23359cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x2335a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2335a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335a4: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x2335A4u;
    SET_GPR_U32(ctx, 31, 0x2335ACu);
    ctx->pc = 0x2335A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2335A4u;
    // 0x2335a8: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x2335A4u, 0x2335ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2335ACu;
label_2335ac:
    // 0x2335ac: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x2335acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2335b0: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x2335b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2335b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2335b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335b8: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x2335b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2335bc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2335bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2335c0: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x2335c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335c4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2335c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335c8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2335c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335cc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x2335ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2335d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2335d4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2335d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335d8: 0xc08cc18  jal         func_233060
    ctx->pc = 0x2335D8u;
    SET_GPR_U32(ctx, 31, 0x2335E0u);
    ctx->pc = 0x2335DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2335D8u;
    // 0x2335dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233060u, 0x2335D8u, 0x2335E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2335E0u;
label_2335e0:
    // 0x2335e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2335e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335e4: 0xc0a16f2  jal         func_285BC8
    ctx->pc = 0x2335E4u;
    SET_GPR_U32(ctx, 31, 0x2335ECu);
    ctx->pc = 0x2335E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2335E4u;
    // 0x2335e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BC8u, 0x2335E4u, 0x2335ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2335ECu;
label_2335ec:
    // 0x2335ec: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2335ECu;
    SET_GPR_U32(ctx, 31, 0x2335F4u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2335ECu, 0x2335F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2335F4u;
label_2335f4:
    // 0x2335f4: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x2335f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2335f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2335F8u;
    {
        const bool branch_taken_0x2335f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2335FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335F8u;
        // 0x2335fc: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2335f8) {
            ctx->pc = 0x233618u;
            goto label_233618;
        }
    }
    ctx->pc = 0x233600u;
    // 0x233600: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x233600u;
    SET_GPR_U32(ctx, 31, 0x233608u);
    ctx->pc = 0x233604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233600u;
    // 0x233604: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x233600u, 0x233608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233608u;
label_233608:
    // 0x233608: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x233608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x23360c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x23360cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x233610: 0x3980b  movn        $s3, $zero, $v1
    ctx->pc = 0x233610u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x233614: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x233614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
label_233618:
    // 0x233618: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x233618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x23361c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x23361cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x233620: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x233620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x233624: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x233624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x233628: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x233628u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23362c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x23362cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x233630: 0x3e00008  jr          $ra
    ctx->pc = 0x233630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233630u;
        // 0x233634: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233638u;
}
