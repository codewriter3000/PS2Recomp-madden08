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

// Function: sub_005FD1D8
// Address: 0x5fd1d8 - 0x5fd298
void sub_005FD1D8_0x5fd1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FD1D8_0x5fd1d8");
#endif

    switch (ctx->pc) {
        case 0x5fd214u: goto label_5fd214;
        case 0x5fd220u: goto label_5fd220;
        default: break;
    }

    ctx->pc = 0x5fd1d8u;

    // 0x5fd1d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5fd1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5fd1dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5fd1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5fd1e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5fd1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5fd1e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5fd1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fd1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fd1ec: 0x8c830404  lw          $v1, 0x404($a0)
    ctx->pc = 0x5fd1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
    // 0x5fd1f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5fd1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5fd1f4: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5FD1F4u;
    {
        const bool branch_taken_0x5fd1f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD1F4u;
        // 0x5fd1f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd1f4) {
            ctx->pc = 0x5FD27Cu;
            goto label_5fd27c;
        }
    }
    ctx->pc = 0x5FD1FCu;
    // 0x5fd1fc: 0x8e030404  lw          $v1, 0x404($s0)
    ctx->pc = 0x5fd1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x5fd200: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5fd200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5fd204: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5FD204u;
    {
        const bool branch_taken_0x5fd204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD204u;
        // 0x5fd208: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd204) {
            ctx->pc = 0x5FD280u;
            goto label_5fd280;
        }
    }
    ctx->pc = 0x5FD20Cu;
    // 0x5fd20c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FD20Cu;
    SET_GPR_U32(ctx, 31, 0x5FD214u);
    ctx->pc = 0x5FD210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD20Cu;
    // 0x5fd210: 0x8c840324  lw          $a0, 0x324($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FD20Cu, 0x5FD214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD214u;
label_5fd214:
    // 0x5fd214: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5fd214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5fd218: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FD218u;
    SET_GPR_U32(ctx, 31, 0x5FD220u);
    ctx->pc = 0x5FD21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD218u;
    // 0x5fd21c: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FD218u, 0x5FD220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD220u;
label_5fd220:
    // 0x5fd220: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x5fd220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5fd224: 0x14700016  bne         $v1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5FD224u;
    {
        const bool branch_taken_0x5fd224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x5FD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD224u;
        // 0x5fd228: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd224) {
            ctx->pc = 0x5FD280u;
            goto label_5fd280;
        }
    }
    ctx->pc = 0x5FD22Cu;
    // 0x5fd22c: 0x2c6200ab  sltiu       $v0, $v1, 0xAB
    ctx->pc = 0x5fd22cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)171) ? 1 : 0);
    // 0x5fd230: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FD230u;
    {
        const bool branch_taken_0x5fd230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD230u;
        // 0x5fd234: 0x2c6200a8  sltiu       $v0, $v1, 0xA8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)168) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd230) {
            ctx->pc = 0x5FD250u;
            goto label_5fd250;
        }
    }
    ctx->pc = 0x5FD238u;
    // 0x5fd238: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5FD238u;
    {
        const bool branch_taken_0x5fd238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD238u;
        // 0x5fd23c: 0x2c620098  sltiu       $v0, $v1, 0x98 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)152) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd238) {
            ctx->pc = 0x5FD278u;
            goto label_5fd278;
        }
    }
    ctx->pc = 0x5FD240u;
    // 0x5fd240: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5FD240u;
    {
        const bool branch_taken_0x5fd240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD240u;
        // 0x5fd244: 0x2c620092  sltiu       $v0, $v1, 0x92 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)146) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd240) {
            ctx->pc = 0x5FD27Cu;
            goto label_5fd27c;
        }
    }
    ctx->pc = 0x5FD248u;
    // 0x5fd248: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5FD248u;
    {
        const bool branch_taken_0x5fd248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fd248) {
            ctx->pc = 0x5FD270u;
            goto label_5fd270;
        }
    }
    ctx->pc = 0x5FD250u;
label_5fd250:
    // 0x5fd250: 0x240200ad  addiu       $v0, $zero, 0xAD
    ctx->pc = 0x5fd250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x5fd254: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD254u;
    {
        const bool branch_taken_0x5fd254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FD258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD254u;
        // 0x5fd258: 0x2c6200ad  sltiu       $v0, $v1, 0xAD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)173) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd254) {
            ctx->pc = 0x5FD278u;
            goto label_5fd278;
        }
    }
    ctx->pc = 0x5FD25Cu;
    // 0x5fd25c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD25Cu;
    {
        const bool branch_taken_0x5fd25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FD260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD25Cu;
        // 0x5fd260: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd25c) {
            ctx->pc = 0x5FD280u;
            goto label_5fd280;
        }
    }
    ctx->pc = 0x5FD264u;
    // 0x5fd264: 0x2c620113  sltiu       $v0, $v1, 0x113
    ctx->pc = 0x5fd264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)275) ? 1 : 0);
    // 0x5fd268: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FD268u;
    {
        const bool branch_taken_0x5fd268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD268u;
        // 0x5fd26c: 0x2c620111  sltiu       $v0, $v1, 0x111 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)273) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd268) {
            ctx->pc = 0x5FD27Cu;
            goto label_5fd27c;
        }
    }
    ctx->pc = 0x5FD270u;
label_5fd270:
    // 0x5fd270: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FD270u;
    {
        const bool branch_taken_0x5fd270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FD274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD270u;
        // 0x5fd274: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd270) {
            ctx->pc = 0x5FD280u;
            goto label_5fd280;
        }
    }
    ctx->pc = 0x5FD278u;
label_5fd278:
    // 0x5fd278: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5fd278u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fd27c:
    // 0x5fd27c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5fd27cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5fd280:
    // 0x5fd280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5fd280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fd284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5fd284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fd288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fd288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fd28c: 0x3e00008  jr          $ra
    ctx->pc = 0x5FD28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD28Cu;
        // 0x5fd290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FD28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FD294u;
    // 0x5fd294: 0x0  nop
    ctx->pc = 0x5fd294u;
    // NOP
}
