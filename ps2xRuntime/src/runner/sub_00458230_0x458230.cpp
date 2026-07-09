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

// Function: sub_00458230
// Address: 0x458230 - 0x458330
void sub_00458230_0x458230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00458230_0x458230");
#endif

    switch (ctx->pc) {
        case 0x458230u: goto label_458230;
        case 0x458234u: goto label_458234;
        case 0x458238u: goto label_458238;
        case 0x45823cu: goto label_45823c;
        case 0x458240u: goto label_458240;
        case 0x458244u: goto label_458244;
        case 0x458248u: goto label_458248;
        case 0x45824cu: goto label_45824c;
        case 0x458250u: goto label_458250;
        case 0x458254u: goto label_458254;
        case 0x458258u: goto label_458258;
        case 0x45825cu: goto label_45825c;
        case 0x458260u: goto label_458260;
        case 0x458264u: goto label_458264;
        case 0x458268u: goto label_458268;
        case 0x45826cu: goto label_45826c;
        case 0x458270u: goto label_458270;
        case 0x458274u: goto label_458274;
        case 0x458278u: goto label_458278;
        case 0x45827cu: goto label_45827c;
        case 0x458280u: goto label_458280;
        case 0x458284u: goto label_458284;
        case 0x458288u: goto label_458288;
        case 0x45828cu: goto label_45828c;
        case 0x458290u: goto label_458290;
        case 0x458294u: goto label_458294;
        case 0x458298u: goto label_458298;
        case 0x45829cu: goto label_45829c;
        case 0x4582a0u: goto label_4582a0;
        case 0x4582a4u: goto label_4582a4;
        case 0x4582a8u: goto label_4582a8;
        case 0x4582acu: goto label_4582ac;
        case 0x4582b0u: goto label_4582b0;
        case 0x4582b4u: goto label_4582b4;
        case 0x4582b8u: goto label_4582b8;
        case 0x4582bcu: goto label_4582bc;
        case 0x4582c0u: goto label_4582c0;
        case 0x4582c4u: goto label_4582c4;
        case 0x4582c8u: goto label_4582c8;
        case 0x4582ccu: goto label_4582cc;
        case 0x4582d0u: goto label_4582d0;
        case 0x4582d4u: goto label_4582d4;
        case 0x4582d8u: goto label_4582d8;
        case 0x4582dcu: goto label_4582dc;
        case 0x4582e0u: goto label_4582e0;
        case 0x4582e4u: goto label_4582e4;
        case 0x4582e8u: goto label_4582e8;
        case 0x4582ecu: goto label_4582ec;
        case 0x4582f0u: goto label_4582f0;
        case 0x4582f4u: goto label_4582f4;
        case 0x4582f8u: goto label_4582f8;
        case 0x4582fcu: goto label_4582fc;
        case 0x458300u: goto label_458300;
        case 0x458304u: goto label_458304;
        case 0x458308u: goto label_458308;
        case 0x45830cu: goto label_45830c;
        case 0x458310u: goto label_458310;
        case 0x458314u: goto label_458314;
        case 0x458318u: goto label_458318;
        case 0x45831cu: goto label_45831c;
        case 0x458320u: goto label_458320;
        case 0x458324u: goto label_458324;
        case 0x458328u: goto label_458328;
        case 0x45832cu: goto label_45832c;
        default: break;
    }

    ctx->pc = 0x458230u;

label_458230:
    // 0x458230: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x458230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_458234:
    // 0x458234: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x458234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_458238:
    // 0x458238: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x458238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45823c:
    // 0x45823c: 0x24425690  addiu       $v0, $v0, 0x5690
    ctx->pc = 0x45823cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22160));
label_458240:
    // 0x458240: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x458240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_458244:
    // 0x458244: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x458244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_458248:
    // 0x458248: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x458248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45824c:
    // 0x45824c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_458250:
    // 0x458250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458254:
    // 0x458254: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x458254u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_458258:
    // 0x458258: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x458258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_45825c:
    // 0x45825c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_458260:
    if (ctx->pc == 0x458260u) {
        ctx->pc = 0x458260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45825Cu;
        // 0x458260: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458264u;
        goto label_458264;
    }
    ctx->pc = 0x45825Cu;
    {
        const bool branch_taken_0x45825c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x458260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45825Cu;
        // 0x458260: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45825c) {
            ctx->pc = 0x45827Cu;
            goto label_45827c;
        }
    }
    ctx->pc = 0x458264u;
label_458264:
    // 0x458264: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x458264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_458268:
    // 0x458268: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x458268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_45826c:
    // 0x45826c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45826cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_458270:
    // 0x458270: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x458270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_458274:
    // 0x458274: 0x60f809  jalr        $v1
label_458278:
    if (ctx->pc == 0x458278u) {
        ctx->pc = 0x458278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458274u;
        // 0x458278: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45827Cu;
        goto label_45827c;
    }
    ctx->pc = 0x458274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45827Cu);
        ctx->pc = 0x458278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458274u;
        // 0x458278: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458274u, 0x45827Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45827Cu;
label_45827c:
    // 0x45827c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x45827cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_458280:
    // 0x458280: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_458284:
    if (ctx->pc == 0x458284u) {
        ctx->pc = 0x458284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458280u;
        // 0x458284: 0x32130001  andi        $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x458288u;
        goto label_458288;
    }
    ctx->pc = 0x458280u;
    {
        const bool branch_taken_0x458280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458280u;
        // 0x458284: 0x32130001  andi        $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x458280) {
            ctx->pc = 0x4582ECu;
            goto label_4582ec;
        }
    }
    ctx->pc = 0x458288u;
label_458288:
    // 0x458288: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x458288u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_45828c:
    // 0x45828c: 0x0  nop
    ctx->pc = 0x45828cu;
    // NOP
label_458290:
    // 0x458290: 0x8e500010  lw          $s0, 0x10($s2)
    ctx->pc = 0x458290u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_458294:
    // 0x458294: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x458294u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_458298:
    // 0x458298: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x458298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45829c:
    // 0x45829c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x45829cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_4582a0:
    // 0x4582a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4582a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4582a4:
    // 0x4582a4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4582a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4582a8:
    // 0x4582a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4582a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4582ac:
    // 0x4582ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4582acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4582b0:
    // 0x4582b0: 0x40f809  jalr        $v0
label_4582b4:
    if (ctx->pc == 0x4582B4u) {
        ctx->pc = 0x4582B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582B0u;
        // 0x4582b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4582B8u;
        goto label_4582b8;
    }
    ctx->pc = 0x4582B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4582B8u);
        ctx->pc = 0x4582B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582B0u;
        // 0x4582b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4582B0u, 0x4582B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4582B8u;
label_4582b8:
    // 0x4582b8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4582b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_4582bc:
    // 0x4582bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4582bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4582c0:
    // 0x4582c0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4582c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_4582c4:
    // 0x4582c4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4582c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_4582c8:
    // 0x4582c8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4582c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_4582cc:
    // 0x4582cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4582ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4582d0:
    // 0x4582d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4582d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4582d4:
    // 0x4582d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4582d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4582d8:
    // 0x4582d8: 0x60f809  jalr        $v1
label_4582dc:
    if (ctx->pc == 0x4582DCu) {
        ctx->pc = 0x4582DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582D8u;
        // 0x4582dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4582E0u;
        goto label_4582e0;
    }
    ctx->pc = 0x4582D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4582E0u);
        ctx->pc = 0x4582DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582D8u;
        // 0x4582dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4582D8u, 0x4582E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4582E0u;
label_4582e0:
    // 0x4582e0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4582e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4582e4:
    // 0x4582e4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_4582e8:
    if (ctx->pc == 0x4582E8u) {
        ctx->pc = 0x4582E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582E4u;
        // 0x4582e8: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4582ECu;
        goto label_4582ec;
    }
    ctx->pc = 0x4582E4u;
    {
        const bool branch_taken_0x4582e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4582E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582E4u;
        // 0x4582e8: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4582e4) {
            ctx->pc = 0x458290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_458290;
        }
    }
    ctx->pc = 0x4582ECu;
label_4582ec:
    // 0x4582ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4582ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4582f0:
    // 0x4582f0: 0xc1165b0  jal         func_4596C0
label_4582f4:
    if (ctx->pc == 0x4582F4u) {
        ctx->pc = 0x4582F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582F0u;
        // 0x4582f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4582F8u;
        goto label_4582f8;
    }
    ctx->pc = 0x4582F0u;
    SET_GPR_U32(ctx, 31, 0x4582F8u);
    ctx->pc = 0x4582F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4582F0u;
    // 0x4582f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4596C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4596C0u, 0x4582F0u, 0x4582F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4582F8u;
label_4582f8:
    // 0x4582f8: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_4582fc:
    if (ctx->pc == 0x4582FCu) {
        ctx->pc = 0x4582FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582F8u;
        // 0x4582fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458300u;
        goto label_458300;
    }
    ctx->pc = 0x4582F8u;
    {
        const bool branch_taken_0x4582f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4582FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4582F8u;
        // 0x4582fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4582f8) {
            ctx->pc = 0x45830Cu;
            goto label_45830c;
        }
    }
    ctx->pc = 0x458300u;
label_458300:
    // 0x458300: 0xc115cfa  jal         func_4573E8
label_458304:
    if (ctx->pc == 0x458304u) {
        ctx->pc = 0x458304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458300u;
        // 0x458304: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458308u;
        goto label_458308;
    }
    ctx->pc = 0x458300u;
    SET_GPR_U32(ctx, 31, 0x458308u);
    ctx->pc = 0x458304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458300u;
    // 0x458304: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x458300u, 0x458308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458308u;
label_458308:
    // 0x458308: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x458308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45830c:
    // 0x45830c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458310:
    // 0x458310: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x458310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458314:
    // 0x458314: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x458314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458318:
    // 0x458318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45831c:
    // 0x45831c: 0x3e00008  jr          $ra
label_458320:
    if (ctx->pc == 0x458320u) {
        ctx->pc = 0x458320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45831Cu;
        // 0x458320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458324u;
        goto label_458324;
    }
    ctx->pc = 0x45831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45831Cu;
        // 0x458320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45831Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458324u;
label_458324:
    // 0x458324: 0x0  nop
    ctx->pc = 0x458324u;
    // NOP
label_458328:
    // 0x458328: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x458328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_45832c:
    // 0x45832c: 0x0  nop
    ctx->pc = 0x45832cu;
    // NOP
}
