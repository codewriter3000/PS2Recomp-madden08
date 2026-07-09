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

// Function: FUN_006b5318
// Address: 0x6b5318 - 0x6b5420
void FUN_006b5318_0x6b5318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b5318_0x6b5318");
#endif

    switch (ctx->pc) {
        case 0x6b5360u: goto label_6b5360;
        case 0x6b5388u: goto label_6b5388;
        case 0x6b53a0u: goto label_6b53a0;
        case 0x6b53b8u: goto label_6b53b8;
        case 0x6b53d8u: goto label_6b53d8;
        case 0x6b53f8u: goto label_6b53f8;
        default: break;
    }

    ctx->pc = 0x6b5318u;

    // 0x6b5318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b5318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b531c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b531cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5320: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b5320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b5324: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b5324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b5328: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6b5328u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6b532c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b532cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b5330: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x6b5330u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6b5334: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b5334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b5338: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6b5338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6b533c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b533cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b5340: 0x2e620003  sltiu       $v0, $s3, 0x3
    ctx->pc = 0x6b5340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b5344: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6B5344u;
    {
        const bool branch_taken_0x6b5344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5344u;
        // 0x6b5348: 0xac6065ec  sw          $zero, 0x65EC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 26092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5344) {
            ctx->pc = 0x6B53F8u;
            goto label_6b53f8;
        }
    }
    ctx->pc = 0x6B534Cu;
    // 0x6b534c: 0x90642a78  lbu         $a0, 0x2A78($v1)
    ctx->pc = 0x6b534cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b5350: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b5350u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b5354: 0x36104e40  ori         $s0, $s0, 0x4E40
    ctx->pc = 0x6b5354u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20032);
    // 0x6b5358: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x6B5358u;
    SET_GPR_U32(ctx, 31, 0x6B5360u);
    ctx->pc = 0x6B535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5358u;
    // 0x6b535c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x6B5358u, 0x6B5360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5360u;
label_6b5360:
    // 0x6b5360: 0x8f87b8d8  lw          $a3, -0x4728($gp)
    ctx->pc = 0x6b5360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5364: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b5364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5368: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x6b5368u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b536c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b536cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5370: 0xf21021  addu        $v0, $a3, $s2
    ctx->pc = 0x6b5370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x6b5374: 0x8ce40024  lw          $a0, 0x24($a3)
    ctx->pc = 0x6b5374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x6b5378: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b5378u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b537c: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x6b537cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x6b5380: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6B5380u;
    SET_GPR_U32(ctx, 31, 0x6B5388u);
    ctx->pc = 0x6B5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5380u;
    // 0x6b5384: 0x103280a  movz        $a1, $t0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6B5380u, 0x6B5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5388u;
label_6b5388:
    // 0x6b5388: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b538c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6b538cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6b5390: 0x90642a78  lbu         $a0, 0x2A78($v1)
    ctx->pc = 0x6b5390u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b5394: 0x8c7163c8  lw          $s1, 0x63C8($v1)
    ctx->pc = 0x6b5394u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25544)));
    // 0x6b5398: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x6B5398u;
    SET_GPR_U32(ctx, 31, 0x6B53A0u);
    ctx->pc = 0x6B539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5398u;
    // 0x6b539c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x6B5398u, 0x6B53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B53A0u;
label_6b53a0:
    // 0x6b53a0: 0x8f87b8d8  lw          $a3, -0x4728($gp)
    ctx->pc = 0x6b53a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b53a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b53a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b53a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b53a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b53ac: 0x8ce40024  lw          $a0, 0x24($a3)
    ctx->pc = 0x6b53acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x6b53b0: 0xc1bcdb0  jal         func_6F36C0
    ctx->pc = 0x6B53B0u;
    SET_GPR_U32(ctx, 31, 0x6B53B8u);
    ctx->pc = 0x6B53B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B53B0u;
    // 0x6b53b4: 0xf03821  addu        $a3, $a3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36C0u, 0x6B53B0u, 0x6B53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B53B8u;
label_6b53b8:
    // 0x6b53b8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b53b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b53bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6b53bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b53c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b53c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b53c4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b53c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b53c8: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b53c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b53cc: 0x8c506390  lw          $s0, 0x6390($v0)
    ctx->pc = 0x6b53ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 25488)));
    // 0x6b53d0: 0xc16a4d2  jal         func_5A9348
    ctx->pc = 0x6B53D0u;
    SET_GPR_U32(ctx, 31, 0x6B53D8u);
    ctx->pc = 0x6B53D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B53D0u;
    // 0x6b53d4: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9348u, 0x6B53D0u, 0x6B53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B53D8u;
label_6b53d8:
    // 0x6b53d8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b53d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b53dc: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x6b53dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x6b53e0: 0x34e76408  ori         $a3, $a3, 0x6408
    ctx->pc = 0x6b53e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25608);
    // 0x6b53e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b53e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b53e8: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x6b53e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6b53ec: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x6b53ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6b53f0: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6B53F0u;
    SET_GPR_U32(ctx, 31, 0x6B53F8u);
    ctx->pc = 0x6B53F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B53F0u;
    // 0x6b53f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6B53F0u, 0x6B53F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B53F8u;
label_6b53f8:
    // 0x6b53f8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b53f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b53fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b53fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b5400: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6b5400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6b5404: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b5404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b5408: 0x8c6265ec  lw          $v0, 0x65EC($v1)
    ctx->pc = 0x6b5408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 26092)));
    // 0x6b540c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b540cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b5410: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b5410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b5414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b5414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b5418: 0x3e00008  jr          $ra
    ctx->pc = 0x6B5418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5418u;
        // 0x6b541c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B5418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B5420u;
}
