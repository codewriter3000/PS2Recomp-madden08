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

// Function: FUN_008111c8
// Address: 0x8111c8 - 0x8112a8
void FUN_008111c8_0x8111c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008111c8_0x8111c8");
#endif

    switch (ctx->pc) {
        case 0x81121cu: goto label_81121c;
        case 0x81122cu: goto label_81122c;
        case 0x811254u: goto label_811254;
        default: break;
    }

    ctx->pc = 0x8111c8u;

    // 0x8111c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8111c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8111cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x8111ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x8111d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8111d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8111d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8111d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8111d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x8111d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x8111dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x8111dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8111e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x8111e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x8111e4: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x8111e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x8111e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8111e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8111ec: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x8111ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x8111f0: 0x12400026  beqz        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x8111F0u;
    {
        const bool branch_taken_0x8111f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x8111F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8111F0u;
        // 0x8111f4: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8111f0) {
            ctx->pc = 0x81128Cu;
            goto label_81128c;
        }
    }
    ctx->pc = 0x8111F8u;
    // 0x8111f8: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x8111F8u;
    {
        const bool branch_taken_0x8111f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x8111FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8111F8u;
        // 0x8111fc: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8111f8) {
            ctx->pc = 0x811204u;
            goto label_811204;
        }
    }
    ctx->pc = 0x811200u;
    // 0x811200: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x811200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_811204:
    // 0x811204: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x811204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x811208: 0x8f842094  lw          $a0, 0x2094($gp)
    ctx->pc = 0x811208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8340)));
    // 0x81120c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x81120Cu;
    {
        const bool branch_taken_0x81120c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x811210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81120Cu;
        // 0x811210: 0x24500080  addiu       $s0, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81120c) {
            ctx->pc = 0x811240u;
            goto label_811240;
        }
    }
    ctx->pc = 0x811214u;
    // 0x811214: 0xc1f1b84  jal         func_7C6E10
    ctx->pc = 0x811214u;
    SET_GPR_U32(ctx, 31, 0x81121Cu);
    ctx->pc = 0x7C6E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E10u, 0x811214u, 0x81121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81121Cu;
label_81121c:
    // 0x81121c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x81121Cu;
    {
        const bool branch_taken_0x81121c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81121Cu;
        // 0x811220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81121c) {
            ctx->pc = 0x811244u;
            goto label_811244;
        }
    }
    ctx->pc = 0x811224u;
    // 0x811224: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x811224u;
    SET_GPR_U32(ctx, 31, 0x81122Cu);
    ctx->pc = 0x811228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811224u;
    // 0x811228: 0x8f842094  lw          $a0, 0x2094($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x811224u, 0x81122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81122Cu;
label_81122c:
    // 0x81122c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x81122cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x811230: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x811230u;
    {
        const bool branch_taken_0x811230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x811234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811230u;
        // 0x811234: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811230) {
            ctx->pc = 0x811244u;
            goto label_811244;
        }
    }
    ctx->pc = 0x811238u;
    // 0x811238: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x811238u;
    {
        const bool branch_taken_0x811238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811238u;
        // 0x81123c: 0x8f842094  lw          $a0, 0x2094($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811238) {
            ctx->pc = 0x811248u;
            goto label_811248;
        }
    }
    ctx->pc = 0x811240u;
label_811240:
    // 0x811240: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x811240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_811244:
    // 0x811244: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x811244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_811248:
    // 0x811248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x811248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81124c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x81124Cu;
    SET_GPR_U32(ctx, 31, 0x811254u);
    ctx->pc = 0x811250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81124Cu;
    // 0x811250: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x81124Cu, 0x811254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811254u;
label_811254:
    // 0x811254: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x811254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x811258: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x811258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x81125c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x81125cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x811260: 0x3442ff80  ori         $v0, $v0, 0xFF80
    ctx->pc = 0x811260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65408);
    // 0x811264: 0x2463007f  addiu       $v1, $v1, 0x7F
    ctx->pc = 0x811264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x811268: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x811268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x81126c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x81126Cu;
    {
        const bool branch_taken_0x81126c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x811270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81126Cu;
        // 0x811270: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81126c) {
            ctx->pc = 0x81127Cu;
            goto label_81127c;
        }
    }
    ctx->pc = 0x811274u;
    // 0x811274: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x811274u;
    {
        const bool branch_taken_0x811274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811274u;
        // 0x811278: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811274) {
            ctx->pc = 0x81128Cu;
            goto label_81128c;
        }
    }
    ctx->pc = 0x81127Cu;
label_81127c:
    // 0x81127c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x81127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x811280: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x811280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x811284: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x811284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x811288: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x811288u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_81128c:
    // 0x81128c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x81128cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811290: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x811290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811294: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x811294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811298: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x811298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81129c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81129cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8112a0: 0x3e00008  jr          $ra
    ctx->pc = 0x8112A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8112A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8112A0u;
        // 0x8112a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8112A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8112A8u;
}
