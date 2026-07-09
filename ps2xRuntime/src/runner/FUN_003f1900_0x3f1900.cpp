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

// Function: FUN_003f1900
// Address: 0x3f1900 - 0x3f19c8
void FUN_003f1900_0x3f1900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f1900_0x3f1900");
#endif

    switch (ctx->pc) {
        case 0x3f1958u: goto label_3f1958;
        case 0x3f1960u: goto label_3f1960;
        case 0x3f1978u: goto label_3f1978;
        default: break;
    }

    ctx->pc = 0x3f1900u;

    // 0x3f1900: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3f1900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3f1904: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x3f1904u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x3f1908: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3f1908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3f190c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3f190cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3f1910: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3f1910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1914: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3f1914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3f1918: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3f1918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f191c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3f191cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3f1920: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f1920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1924: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3f1924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3f1928: 0x24b3ffff  addiu       $s3, $a1, -0x1
    ctx->pc = 0x3f1928u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3f192c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3f192cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3f1930: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3f1930u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1934: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3f1934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3f1938: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x3f1938u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f193c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3f193cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3f1940: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x3f1940u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3f1944: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3F1944u;
    {
        const bool branch_taken_0x3f1944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1944u;
        // 0x3f1948: 0x7b603  sra         $s6, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1944) {
            ctx->pc = 0x3F1994u;
            goto label_3f1994;
        }
    }
    ctx->pc = 0x3F194Cu;
    // 0x3f194c: 0x1a600012  blez        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x3F194Cu;
    {
        const bool branch_taken_0x3f194c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x3F1950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F194Cu;
        // 0x3f1950: 0x2901821  addu        $v1, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f194c) {
            ctx->pc = 0x3F1998u;
            goto label_3f1998;
        }
    }
    ctx->pc = 0x3F1954u;
    // 0x3f1954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f1954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f1958:
    // 0x3f1958: 0xc0fc5cc  jal         func_3F1730
    ctx->pc = 0x3F1958u;
    SET_GPR_U32(ctx, 31, 0x3F1960u);
    ctx->pc = 0x3F195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1958u;
    // 0x3f195c: 0x2512821  addu        $a1, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1730u, 0x3F1958u, 0x3F1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1960u;
label_3f1960:
    // 0x3f1960: 0x97a60000  lhu         $a2, 0x0($sp)
    ctx->pc = 0x3f1960u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f1964: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x3f1964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3f1968: 0x2902021  addu        $a0, $s4, $s0
    ctx->pc = 0x3f1968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x3f196c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3f196cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1970: 0xc0fc610  jal         func_3F1840
    ctx->pc = 0x3F1970u;
    SET_GPR_U32(ctx, 31, 0x3F1978u);
    ctx->pc = 0x3F1974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1970u;
    // 0x3f1974: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1840u, 0x3F1970u, 0x3F1978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1978u;
label_3f1978:
    // 0x3f1978: 0x2511821  addu        $v1, $s2, $s1
    ctx->pc = 0x3f1978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x3f197c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3f197cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3f1980: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3f1980u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f1984: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F1984u;
    {
        const bool branch_taken_0x3f1984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1984u;
        // 0x3f1988: 0x213102a  slt         $v0, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1984) {
            ctx->pc = 0x3F1994u;
            goto label_3f1994;
        }
    }
    ctx->pc = 0x3F198Cu;
    // 0x3f198c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3F198Cu;
    {
        const bool branch_taken_0x3f198c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F198Cu;
        // 0x3f1990: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f198c) {
            ctx->pc = 0x3F1958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1958;
        }
    }
    ctx->pc = 0x3F1994u;
label_3f1994:
    // 0x3f1994: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x3f1994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_3f1998:
    // 0x3f1998: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3f1998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3f199c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3f199cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f19a0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3f19a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f19a4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3f19a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f19a8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3f19a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f19ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3f19acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f19b0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3f19b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f19b4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3f19b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f19b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3f19b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f19bc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3f19bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f19c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F19C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F19C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F19C0u;
        // 0x3f19c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F19C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F19C8u;
}
