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

// Function: sub_003EA1D8
// Address: 0x3ea1d8 - 0x3ea2a8
void sub_003EA1D8_0x3ea1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA1D8_0x3ea1d8");
#endif

    switch (ctx->pc) {
        case 0x3ea218u: goto label_3ea218;
        case 0x3ea244u: goto label_3ea244;
        case 0x3ea268u: goto label_3ea268;
        case 0x3ea278u: goto label_3ea278;
        default: break;
    }

    ctx->pc = 0x3ea1d8u;

    // 0x3ea1d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ea1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3ea1dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3ea1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3ea1e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ea1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3ea1e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ea1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3ea1e8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ea1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea1ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ea1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3ea1f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ea1f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea1f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ea1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3ea1f8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3ea1f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea1fc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ea1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3ea200: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3ea200u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea204: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3ea204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea208: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EA208u;
    {
        const bool branch_taken_0x3ea208 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EA20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA208u;
        // 0x3ea20c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea208) {
            ctx->pc = 0x3EA230u;
            goto label_3ea230;
        }
    }
    ctx->pc = 0x3EA210u;
    // 0x3ea210: 0xc0f9b72  jal         func_3E6DC8
    ctx->pc = 0x3EA210u;
    SET_GPR_U32(ctx, 31, 0x3EA218u);
    ctx->pc = 0x3EA214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA210u;
    // 0x3ea214: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6DC8u, 0x3EA210u, 0x3EA218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA218u;
label_3ea218:
    // 0x3ea218: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x3ea218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x3ea21c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3ea21cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3ea220: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EA220u;
    {
        const bool branch_taken_0x3ea220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA220u;
        // 0x3ea224: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea220) {
            ctx->pc = 0x3EA234u;
            goto label_3ea234;
        }
    }
    ctx->pc = 0x3EA228u;
    // 0x3ea228: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3EA228u;
    {
        const bool branch_taken_0x3ea228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA228u;
        // 0x3ea22c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea228) {
            ctx->pc = 0x3EA284u;
            goto label_3ea284;
        }
    }
    ctx->pc = 0x3EA230u;
label_3ea230:
    // 0x3ea230: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ea230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ea234:
    // 0x3ea234: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ea234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea238: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ea238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea23c: 0xc0f9e4a  jal         func_3E7928
    ctx->pc = 0x3EA23Cu;
    SET_GPR_U32(ctx, 31, 0x3EA244u);
    ctx->pc = 0x3EA240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA23Cu;
    // 0x3ea240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7928u, 0x3EA23Cu, 0x3EA244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA244u;
label_3ea244:
    // 0x3ea244: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3EA244u;
    {
        const bool branch_taken_0x3ea244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA244u;
        // 0x3ea248: 0x3c07003e  lui         $a3, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea244) {
            ctx->pc = 0x3EA280u;
            goto label_3ea280;
        }
    }
    ctx->pc = 0x3EA24Cu;
    // 0x3ea24c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3ea24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3ea250: 0x8e2900b8  lw          $t1, 0xB8($s1)
    ctx->pc = 0x3ea250u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3ea254: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ea254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea258: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3ea258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea25c: 0x24e77610  addiu       $a3, $a3, 0x7610
    ctx->pc = 0x3ea25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30224));
    // 0x3ea260: 0xc101c4e  jal         func_407138
    ctx->pc = 0x3EA260u;
    SET_GPR_U32(ctx, 31, 0x3EA268u);
    ctx->pc = 0x3EA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA260u;
    // 0x3ea264: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407138u, 0x3EA260u, 0x3EA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA268u;
label_3ea268:
    // 0x3ea268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ea268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea26c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ea26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea270: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3EA270u;
    SET_GPR_U32(ctx, 31, 0x3EA278u);
    ctx->pc = 0x3EA274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA270u;
    // 0x3ea274: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3EA270u, 0x3EA278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA278u;
label_3ea278:
    // 0x3ea278: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3EA278u;
    {
        const bool branch_taken_0x3ea278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA278u;
        // 0x3ea27c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea278) {
            ctx->pc = 0x3EA284u;
            goto label_3ea284;
        }
    }
    ctx->pc = 0x3EA280u;
label_3ea280:
    // 0x3ea280: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x3ea280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_3ea284:
    // 0x3ea284: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ea284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ea288: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ea288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ea28c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ea28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ea290: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ea290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ea294: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ea294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea29c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA29Cu;
        // 0x3ea2a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA2A4u;
    // 0x3ea2a4: 0x0  nop
    ctx->pc = 0x3ea2a4u;
    // NOP
}
