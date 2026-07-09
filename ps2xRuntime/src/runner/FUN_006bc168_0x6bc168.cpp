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

// Function: FUN_006bc168
// Address: 0x6bc168 - 0x6bc338
void FUN_006bc168_0x6bc168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc168_0x6bc168");
#endif

    switch (ctx->pc) {
        case 0x6bc198u: goto label_6bc198;
        case 0x6bc1ccu: goto label_6bc1cc;
        case 0x6bc1ecu: goto label_6bc1ec;
        case 0x6bc200u: goto label_6bc200;
        case 0x6bc210u: goto label_6bc210;
        case 0x6bc254u: goto label_6bc254;
        case 0x6bc294u: goto label_6bc294;
        case 0x6bc2d4u: goto label_6bc2d4;
        case 0x6bc31cu: goto label_6bc31c;
        default: break;
    }

    ctx->pc = 0x6bc168u;

    // 0x6bc168: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6bc168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6bc16c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bc16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc170: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6bc170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6bc174: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6bc174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6bc178: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6bc178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc17c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6bc17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6bc180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bc180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc184: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6bc184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6bc188: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6bc188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6bc18c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6bc18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6bc190: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BC190u;
    SET_GPR_U32(ctx, 31, 0x6BC198u);
    ctx->pc = 0x6BC194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC190u;
    // 0x6bc194: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BC190u, 0x6BC198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC198u;
label_6bc198:
    // 0x6bc198: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6bc198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc19c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc1a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6bc1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6bc1a4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bc1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bc1a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6bc1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6bc1ac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6bc1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6bc1b0: 0x3c08008e  lui         $t0, 0x8E
    ctx->pc = 0x6bc1b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)142 << 16));
    // 0x6bc1b4: 0x24a54760  addiu       $a1, $a1, 0x4760
    ctx->pc = 0x6bc1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18272));
    // 0x6bc1b8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x6bc1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6bc1bc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6bc1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6bc1c0: 0x250847a0  addiu       $t0, $t0, 0x47A0
    ctx->pc = 0x6bc1c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 18336));
    // 0x6bc1c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BC1C4u;
    SET_GPR_U32(ctx, 31, 0x6BC1CCu);
    ctx->pc = 0x6BC1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC1C4u;
    // 0x6bc1c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BC1C4u, 0x6BC1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC1CCu;
label_6bc1cc:
    // 0x6bc1cc: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc1d0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bc1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bc1d4: 0x24a54fc0  addiu       $a1, $a1, 0x4FC0
    ctx->pc = 0x6bc1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20416));
    // 0x6bc1d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bc1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc1dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6bc1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6bc1e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6bc1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc1e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BC1E4u;
    SET_GPR_U32(ctx, 31, 0x6BC1ECu);
    ctx->pc = 0x6BC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC1E4u;
    // 0x6bc1e8: 0x8c660014  lw          $a2, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BC1E4u, 0x6BC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC1ECu;
label_6bc1ec:
    // 0x6bc1ec: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6BC1ECu;
    {
        const bool branch_taken_0x6bc1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BC1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC1ECu;
        // 0x6bc1f0: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc1ec) {
            ctx->pc = 0x6BC308u;
            goto label_6bc308;
        }
    }
    ctx->pc = 0x6BC1F4u;
    // 0x6bc1f4: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x6bc1f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x6bc1f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bc1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc1fc: 0x0  nop
    ctx->pc = 0x6bc1fcu;
    // NOP
label_6bc200:
    // 0x6bc200: 0x266548f8  addiu       $a1, $s3, 0x48F8
    ctx->pc = 0x6bc200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18680));
    // 0x6bc204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6bc204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc208: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BC208u;
    SET_GPR_U32(ctx, 31, 0x6BC210u);
    ctx->pc = 0x6BC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC208u;
    // 0x6bc20c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BC208u, 0x6BC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC210u;
label_6bc210:
    // 0x6bc210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6bc210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc214: 0x1620003c  bnez        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x6BC214u;
    {
        const bool branch_taken_0x6bc214 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BC218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC214u;
        // 0x6bc218: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc214) {
            ctx->pc = 0x6BC308u;
            goto label_6bc308;
        }
    }
    ctx->pc = 0x6BC21Cu;
    // 0x6bc21c: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x6bc21cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6bc220: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x6bc220u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6bc224: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6bc224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6bc228: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6bc228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6bc22c: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6bc22cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6bc230: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6bc230u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6bc234: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6bc234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6bc238: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bc238u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc23c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bc23cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bc240: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6bc240u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6bc244: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6bc244u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6bc248: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bc248u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bc24c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BC24Cu;
    SET_GPR_U32(ctx, 31, 0x6BC254u);
    ctx->pc = 0x6BC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC24Cu;
    // 0x6bc250: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BC24Cu, 0x6BC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC254u;
label_6bc254:
    // 0x6bc254: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc258: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6bc258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc25c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6bc25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6bc260: 0x15020027  bne         $t0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6BC260u;
    {
        const bool branch_taken_0x6bc260 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BC264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC260u;
        // 0x6bc264: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc260) {
            ctx->pc = 0x6BC300u;
            goto label_6bc300;
        }
    }
    ctx->pc = 0x6BC268u;
    // 0x6bc268: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6bc268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6bc26c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6bc26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6bc270: 0x3c064d46  lui         $a2, 0x4D46
    ctx->pc = 0x6bc270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19782 << 16));
    // 0x6bc274: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6bc274u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6bc278: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bc278u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc27c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bc27cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bc280: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6bc280u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6bc284: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6bc284u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6bc288: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bc288u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bc28c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BC28Cu;
    SET_GPR_U32(ctx, 31, 0x6BC294u);
    ctx->pc = 0x6BC290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC28Cu;
    // 0x6bc290: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BC28Cu, 0x6BC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC294u;
label_6bc294:
    // 0x6bc294: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6bc294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc298: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6bc298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bc29c: 0x11020018  beq         $t0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6BC29Cu;
    {
        const bool branch_taken_0x6bc29c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC29Cu;
        // 0x6bc2a0: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc29c) {
            ctx->pc = 0x6BC300u;
            goto label_6bc300;
        }
    }
    ctx->pc = 0x6BC2A4u;
    // 0x6bc2a4: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6bc2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6bc2a8: 0x3c065059  lui         $a2, 0x5059
    ctx->pc = 0x6bc2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20569 << 16));
    // 0x6bc2ac: 0x3c074d46  lui         $a3, 0x4D46
    ctx->pc = 0x6bc2acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19782 << 16));
    // 0x6bc2b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6bc2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6bc2b4: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bc2b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc2b8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6bc2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6bc2bc: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bc2bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bc2c0: 0x34c65446  ori         $a2, $a2, 0x5446
    ctx->pc = 0x6bc2c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    // 0x6bc2c4: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6bc2c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6bc2c8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bc2c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bc2cc: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BC2CCu;
    SET_GPR_U32(ctx, 31, 0x6BC2D4u);
    ctx->pc = 0x6BC2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC2CCu;
    // 0x6bc2d0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BC2CCu, 0x6BC2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC2D4u;
label_6bc2d4:
    // 0x6bc2d4: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bc2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc2d8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x6bc2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6bc2dc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BC2DCu;
    {
        const bool branch_taken_0x6bc2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6BC2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC2DCu;
        // 0x6bc2e0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc2dc) {
            ctx->pc = 0x6BC300u;
            goto label_6bc300;
        }
    }
    ctx->pc = 0x6BC2E4u;
    // 0x6bc2e4: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x6bc2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x6bc2e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bc2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bc2ec: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6bc2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6bc2f0: 0xac440024  sw          $a0, 0x24($v0)
    ctx->pc = 0x6bc2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 4));
    // 0x6bc2f4: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x6bc2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x6bc2f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6bc2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6bc2fc: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x6bc2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
label_6bc300:
    // 0x6bc300: 0x1220ffbf  beqz        $s1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x6BC300u;
    {
        const bool branch_taken_0x6bc300 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC300u;
        // 0x6bc304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc300) {
            ctx->pc = 0x6BC200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc200;
        }
    }
    ctx->pc = 0x6BC308u;
label_6bc308:
    // 0x6bc308: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6bc308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc30c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BC30Cu;
    {
        const bool branch_taken_0x6bc30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC30Cu;
        // 0x6bc310: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc30c) {
            ctx->pc = 0x6BC320u;
            goto label_6bc320;
        }
    }
    ctx->pc = 0x6BC314u;
    // 0x6bc314: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6BC314u;
    SET_GPR_U32(ctx, 31, 0x6BC31Cu);
    ctx->pc = 0x6BC318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC314u;
    // 0x6bc318: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6BC314u, 0x6BC31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC31Cu;
label_6bc31c:
    // 0x6bc31c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6bc31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6bc320:
    // 0x6bc320: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6bc320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bc324: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6bc324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bc328: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6bc328u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bc32c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bc32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bc330: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC330u;
        // 0x6bc334: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC338u;
}
