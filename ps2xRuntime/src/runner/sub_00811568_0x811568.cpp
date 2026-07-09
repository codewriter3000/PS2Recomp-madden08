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

// Function: sub_00811568
// Address: 0x811568 - 0x811698
void sub_00811568_0x811568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811568_0x811568");
#endif

    switch (ctx->pc) {
        case 0x8115c8u: goto label_8115c8;
        case 0x8115ecu: goto label_8115ec;
        default: break;
    }

    ctx->pc = 0x811568u;

    // 0x811568: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x811568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x81156c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x81156cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x811570: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x811570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x811574: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x811574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x811578: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x811578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x81157c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x81157cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811580: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x811580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x811584: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x811584u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811588: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x811588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x81158c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x81158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x811590: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x811590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x811594: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x811594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x811598: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x811598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x81159c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81159cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8115a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x8115a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x8115a4: 0x8c930018  lw          $s3, 0x18($a0)
    ctx->pc = 0x8115a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8115a8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x8115a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x8115ac: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x8115acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x8115b0: 0x8c960020  lw          $s6, 0x20($a0)
    ctx->pc = 0x8115b0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x8115b4: 0x1262002a  beq         $s3, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x8115B4u;
    {
        const bool branch_taken_0x8115b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x8115B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8115B4u;
        // 0x8115b8: 0x8c92001c  lw          $s2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8115b4) {
            ctx->pc = 0x811660u;
            goto label_811660;
        }
    }
    ctx->pc = 0x8115BCu;
    // 0x8115bc: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x8115bcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x8115c0: 0x3c1e3000  lui         $fp, 0x3000
    ctx->pc = 0x8115c0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)12288 << 16));
    // 0x8115c4: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x8115c4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
label_8115c8:
    // 0x8115c8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x8115c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8115cc: 0x96a70000  lhu         $a3, 0x0($s5)
    ctx->pc = 0x8115ccu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x8115d0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x8115d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8115d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8115d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8115d8: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x8115d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x8115dc: 0x30e70040  andi        $a3, $a3, 0x40
    ctx->pc = 0x8115dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)64);
    // 0x8115e0: 0x96510000  lhu         $s1, 0x0($s2)
    ctx->pc = 0x8115e0u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8115e4: 0xc2045b6  jal         func_8116D8
    ctx->pc = 0x8115E4u;
    SET_GPR_U32(ctx, 31, 0x8115ECu);
    ctx->pc = 0x8115E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8115E4u;
    // 0x8115e8: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8116D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8116D8u, 0x8115E4u, 0x8115ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8115ECu;
label_8115ec:
    // 0x8115ec: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x8115ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x8115f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8115f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8115f4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x8115f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x8115f8: 0x21e1025  or          $v0, $s0, $fp
    ctx->pc = 0x8115f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 30));
    // 0x8115fc: 0xacb40004  sw          $s4, 0x4($a1)
    ctx->pc = 0x8115fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 20));
    // 0x811600: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x811600u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x811604: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x811604u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x811608: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x811608u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x81160c: 0x2c31021  addu        $v0, $s6, $v1
    ctx->pc = 0x81160cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x811610: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x811610u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x811614: 0x21e8025  or          $s0, $s0, $fp
    ctx->pc = 0x811614u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 30));
    // 0x811618: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x811618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x81161c: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x81161cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x811620: 0xacb00000  sw          $s0, 0x0($a1)
    ctx->pc = 0x811620u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 16));
    // 0x811624: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x811624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x811628: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x811628u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x81162c: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x81162cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x811630: 0x2d1b021  addu        $s6, $s6, $s1
    ctx->pc = 0x811630u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x811634: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x811634u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x811638: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x811638u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x81163c: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x81163cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x811640: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x811640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x811644: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x811644u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x811648: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x811648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x81164c: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x81164cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x811650: 0x38420040  xori        $v0, $v0, 0x40
    ctx->pc = 0x811650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)64);
    // 0x811654: 0x3042fff8  andi        $v0, $v0, 0xFFF8
    ctx->pc = 0x811654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65528);
    // 0x811658: 0x1677ffdb  bne         $s3, $s7, . + 4 + (-0x25 << 2)
    ctx->pc = 0x811658u;
    {
        const bool branch_taken_0x811658 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        ctx->pc = 0x81165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811658u;
        // 0x81165c: 0xa6a20000  sh          $v0, 0x0($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811658) {
            ctx->pc = 0x8115C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8115c8;
        }
    }
    ctx->pc = 0x811660u;
label_811660:
    // 0x811660: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x811660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x811664: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x811664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811668: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x811668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x81166c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x81166cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x811670: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x811670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x811674: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x811674u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x811678: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x811678u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81167c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x81167cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811680: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x811680u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811684: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x811684u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x811688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81168c: 0x3e00008  jr          $ra
    ctx->pc = 0x81168Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81168Cu;
        // 0x811690: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81168Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811694u;
    // 0x811694: 0x0  nop
    ctx->pc = 0x811694u;
    // NOP
}
