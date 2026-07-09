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

// Function: sub_006218F8
// Address: 0x6218f8 - 0x6219c0
void sub_006218F8_0x6218f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006218F8_0x6218f8");
#endif

    switch (ctx->pc) {
        case 0x62192cu: goto label_62192c;
        case 0x621938u: goto label_621938;
        case 0x621940u: goto label_621940;
        case 0x621950u: goto label_621950;
        case 0x621958u: goto label_621958;
        default: break;
    }

    ctx->pc = 0x6218f8u;

    // 0x6218f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6218f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6218fc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6218fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x621900: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x621900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x621904: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x621904u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621908: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x621908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x62190c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x62190cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621910: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x621910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x621914: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x621914u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x621918: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x621918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x62191c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x62191cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x621920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x621920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x621924: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x621924u;
    SET_GPR_U32(ctx, 31, 0x62192Cu);
    ctx->pc = 0x621928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621924u;
    // 0x621928: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x621924u, 0x62192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62192Cu;
label_62192c:
    // 0x62192c: 0x2453016c  addiu       $s3, $v0, 0x16C
    ctx->pc = 0x62192cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 364));
    // 0x621930: 0x24520130  addiu       $s2, $v0, 0x130
    ctx->pc = 0x621930u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x621934: 0x0  nop
    ctx->pc = 0x621934u;
    // NOP
label_621938:
    // 0x621938: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x621938u;
    SET_GPR_U32(ctx, 31, 0x621940u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x621938u, 0x621940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621940u;
label_621940:
    // 0x621940: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x621940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x621944: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x621944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621948: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x621948u;
    SET_GPR_U32(ctx, 31, 0x621950u);
    ctx->pc = 0x62194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621948u;
    // 0x62194c: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x621948u, 0x621950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621950u;
label_621950:
    // 0x621950: 0xc1890c0  jal         func_624300
    ctx->pc = 0x621950u;
    SET_GPR_U32(ctx, 31, 0x621958u);
    ctx->pc = 0x621954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621950u;
    // 0x621954: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x621950u, 0x621958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621958u;
label_621958:
    // 0x621958: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x621958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x62195c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x62195cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621960: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x621960u;
    {
        const bool branch_taken_0x621960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x621964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621960u;
        // 0x621964: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621960) {
            ctx->pc = 0x621990u;
            goto label_621990;
        }
    }
    ctx->pc = 0x621968u;
    // 0x621968: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x621968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62196c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x62196cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x621970: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x621970u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x621974: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x621974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x621978: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x621978u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x62197c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x62197cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x621980: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x621980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x621984: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x621984u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x621988: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x621988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x62198c: 0xa0750000  sb          $s5, 0x0($v1)
    ctx->pc = 0x62198cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 21));
label_621990:
    // 0x621990: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x621990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x621994: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x621994u;
    {
        const bool branch_taken_0x621994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x621998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621994u;
        // 0x621998: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621994) {
            ctx->pc = 0x621938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621938;
        }
    }
    ctx->pc = 0x62199Cu;
    // 0x62199c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x62199cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6219a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6219a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6219a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6219a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6219a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6219a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6219ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6219acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6219b0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6219b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6219b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6219B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6219B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6219B4u;
        // 0x6219b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6219B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6219BCu;
    // 0x6219bc: 0x0  nop
    ctx->pc = 0x6219bcu;
    // NOP
}
