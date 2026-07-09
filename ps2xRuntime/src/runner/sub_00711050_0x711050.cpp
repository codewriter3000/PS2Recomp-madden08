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

// Function: sub_00711050
// Address: 0x711050 - 0x711170
void sub_00711050_0x711050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711050_0x711050");
#endif

    switch (ctx->pc) {
        case 0x7110c4u: goto label_7110c4;
        case 0x7110d8u: goto label_7110d8;
        case 0x7110f4u: goto label_7110f4;
        case 0x711110u: goto label_711110;
        case 0x71113cu: goto label_71113c;
        default: break;
    }

    ctx->pc = 0x711050u;

    // 0x711050: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x711050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x711054: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x711054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x711058: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x711058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x71105c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x71105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x711060: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x711060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x711064: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x711064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x711068: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x711068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71106c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x71106cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x711070: 0x24728748  addiu       $s2, $v1, -0x78B8
    ctx->pc = 0x711070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x711074: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x711074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x711078: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x711078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71107c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x71107cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x711080: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x711080u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711084: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x711084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x711088: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x711088u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71108c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x71108cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x711090: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x711090u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x711098: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x711098u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938750u));
    // 0x71109c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x71109cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7110a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7110A0u;
    {
        const bool branch_taken_0x7110a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7110A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7110A0u;
        // 0x7110a4: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7110a0) {
            ctx->pc = 0x7110B4u;
            goto label_7110b4;
        }
    }
    ctx->pc = 0x7110A8u;
    // 0x7110a8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x7110a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7110ac: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7110ACu;
    {
        const bool branch_taken_0x7110ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7110ac) {
            ctx->pc = 0x7110BCu;
            goto label_7110bc;
        }
    }
    ctx->pc = 0x7110B4u;
label_7110b4:
    // 0x7110b4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7110B4u;
    {
        const bool branch_taken_0x7110b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7110B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7110B4u;
        // 0x7110b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7110b4) {
            ctx->pc = 0x711140u;
            goto label_711140;
        }
    }
    ctx->pc = 0x7110BCu;
label_7110bc:
    // 0x7110bc: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7110BCu;
    SET_GPR_U32(ctx, 31, 0x7110C4u);
    ctx->pc = 0x7110C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7110BCu;
    // 0x7110c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7110BCu, 0x7110C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7110C4u;
label_7110c4:
    // 0x7110c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7110c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7110c8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7110C8u;
    {
        const bool branch_taken_0x7110c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7110c8) {
            ctx->pc = 0x711100u;
            goto label_711100;
        }
    }
    ctx->pc = 0x7110D0u;
    // 0x7110d0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7110d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7110d4: 0x0  nop
    ctx->pc = 0x7110d4u;
    // NOP
label_7110d8:
    // 0x7110d8: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7110D8u;
    {
        const bool branch_taken_0x7110d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7110DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7110D8u;
        // 0x7110dc: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7110d8) {
            ctx->pc = 0x7110ECu;
            goto label_7110ec;
        }
    }
    ctx->pc = 0x7110E0u;
    // 0x7110e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7110e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7110e4: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x7110e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x7110e8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7110e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7110ec:
    // 0x7110ec: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7110ECu;
    SET_GPR_U32(ctx, 31, 0x7110F4u);
    ctx->pc = 0x7110F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7110ECu;
    // 0x7110f0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7110ECu, 0x7110F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7110F4u;
label_7110f4:
    // 0x7110f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7110f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7110f8: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7110F8u;
    {
        const bool branch_taken_0x7110f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7110f8) {
            ctx->pc = 0x7110FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7110F8u;
            // 0x7110fc: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7110D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7110d8;
        }
    }
    ctx->pc = 0x711100u;
label_711100:
    // 0x711100: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x711100u;
    {
        const bool branch_taken_0x711100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x711104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711100u;
        // 0x711104: 0x26f08748  addiu       $s0, $s7, -0x78B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711100) {
            ctx->pc = 0x71113Cu;
            goto label_71113c;
        }
    }
    ctx->pc = 0x711108u;
    // 0x711108: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x711108u;
    SET_GPR_U32(ctx, 31, 0x711110u);
    ctx->pc = 0x71110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711108u;
    // 0x71110c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x711108u, 0x711110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711110u;
label_711110:
    // 0x711110: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x711110u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711114: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x711114u;
    {
        const bool branch_taken_0x711114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x711118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711114u;
        // 0x711118: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711114) {
            ctx->pc = 0x71113Cu;
            goto label_71113c;
        }
    }
    ctx->pc = 0x71111Cu;
    // 0x71111c: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x71111cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
    // 0x711120: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x711120u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x711124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x711124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711128: 0xac730008  sw          $s3, 0x8($v1)
    ctx->pc = 0x711128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 19));
    // 0x71112c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x71112cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x711130: 0xac75000c  sw          $s5, 0xC($v1)
    ctx->pc = 0x711130u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 21));
    // 0x711134: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x711134u;
    SET_GPR_U32(ctx, 31, 0x71113Cu);
    ctx->pc = 0x711138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711134u;
    // 0x711138: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x711134u, 0x71113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71113Cu;
label_71113c:
    // 0x71113c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x71113cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_711140:
    // 0x711140: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x711140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x711144: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x711144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x711148: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x711148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x71114c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x71114cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x711150: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x711150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x711154: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x711154u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711158: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x711158u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71115c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x71115cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711164: 0x3e00008  jr          $ra
    ctx->pc = 0x711164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711164u;
        // 0x711168: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71116Cu;
    // 0x71116c: 0x0  nop
    ctx->pc = 0x71116cu;
    // NOP
}
