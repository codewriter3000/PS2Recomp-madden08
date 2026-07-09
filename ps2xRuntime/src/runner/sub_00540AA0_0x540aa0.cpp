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

// Function: sub_00540AA0
// Address: 0x540aa0 - 0x540d50
void sub_00540AA0_0x540aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540AA0_0x540aa0");
#endif

    ctx->pc = 0x540aa0u;

    // 0x540aa0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x540aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x540aa4: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x540aa4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x540aa8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x540aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x540aac: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x540aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x540ab0: 0xc9c02b  sltu        $t8, $a2, $t1
    ctx->pc = 0x540ab0u;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x540ab4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x540ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x540ab8: 0xd8480b  movn        $t1, $a2, $t8
    ctx->pc = 0x540ab8u;
    if (GPR_U64(ctx, 24) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
    // 0x540abc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x540abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x540ac0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x540ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x540ac4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x540ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x540ac8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x540ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x540acc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x540accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x540ad0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x540ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x540ad4: 0x8c940004  lw          $s4, 0x4($a0)
    ctx->pc = 0x540ad4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x540ad8: 0x8c95000c  lw          $s5, 0xC($a0)
    ctx->pc = 0x540ad8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x540adc: 0x8c960010  lw          $s6, 0x10($a0)
    ctx->pc = 0x540adcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x540ae0: 0xd4102b  sltu        $v0, $a2, $s4
    ctx->pc = 0x540ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x540ae4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x540ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x540ae8: 0xd5f02b  sltu        $fp, $a2, $s5
    ctx->pc = 0x540ae8u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x540aec: 0xd6102b  sltu        $v0, $a2, $s6
    ctx->pc = 0x540aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x540af0: 0x8c93002c  lw          $s3, 0x2C($a0)
    ctx->pc = 0x540af0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x540af4: 0xafbe0004  sw          $fp, 0x4($sp)
    ctx->pc = 0x540af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 30));
    // 0x540af8: 0xd3f02b  sltu        $fp, $a2, $s3
    ctx->pc = 0x540af8u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x540afc: 0x8c920018  lw          $s2, 0x18($a0)
    ctx->pc = 0x540afcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x540b00: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x540b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x540b04: 0xd2102b  sltu        $v0, $a2, $s2
    ctx->pc = 0x540b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x540b08: 0x8c910014  lw          $s1, 0x14($a0)
    ctx->pc = 0x540b08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x540b0c: 0xafbe000c  sw          $fp, 0xC($sp)
    ctx->pc = 0x540b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 30));
    // 0x540b10: 0xd1f02b  sltu        $fp, $a2, $s1
    ctx->pc = 0x540b10u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x540b14: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x540b14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x540b18: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x540b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x540b1c: 0xd0102b  sltu        $v0, $a2, $s0
    ctx->pc = 0x540b1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x540b20: 0x8c8f0050  lw          $t7, 0x50($a0)
    ctx->pc = 0x540b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x540b24: 0xafbe0014  sw          $fp, 0x14($sp)
    ctx->pc = 0x540b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 30));
    // 0x540b28: 0xcff02b  sltu        $fp, $a2, $t7
    ctx->pc = 0x540b28u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x540b2c: 0x8c8e0044  lw          $t6, 0x44($a0)
    ctx->pc = 0x540b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x540b30: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x540b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x540b34: 0xce102b  sltu        $v0, $a2, $t6
    ctx->pc = 0x540b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x540b38: 0x8c8d0028  lw          $t5, 0x28($a0)
    ctx->pc = 0x540b38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x540b3c: 0xafbe001c  sw          $fp, 0x1C($sp)
    ctx->pc = 0x540b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 30));
    // 0x540b40: 0xcdf02b  sltu        $fp, $a2, $t5
    ctx->pc = 0x540b40u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x540b44: 0x8c8c0024  lw          $t4, 0x24($a0)
    ctx->pc = 0x540b44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x540b48: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x540b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x540b4c: 0xcc102b  sltu        $v0, $a2, $t4
    ctx->pc = 0x540b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x540b50: 0x8c8b0034  lw          $t3, 0x34($a0)
    ctx->pc = 0x540b50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x540b54: 0xafbe0024  sw          $fp, 0x24($sp)
    ctx->pc = 0x540b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 30));
    // 0x540b58: 0xcbf02b  sltu        $fp, $a2, $t3
    ctx->pc = 0x540b58u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x540b5c: 0x8c8a0030  lw          $t2, 0x30($a0)
    ctx->pc = 0x540b5cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x540b60: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x540b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x540b64: 0xafbe0030  sw          $fp, 0x30($sp)
    ctx->pc = 0x540b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
    // 0x540b68: 0xcac82b  sltu        $t9, $a2, $t2
    ctx->pc = 0x540b68u;
    SET_GPR_U64(ctx, 25, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x540b6c: 0x8fbe0000  lw          $fp, 0x0($sp)
    ctx->pc = 0x540b6cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x540b70: 0xd9500b  movn        $t2, $a2, $t9
    ctx->pc = 0x540b70u;
    if (GPR_U64(ctx, 25) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 6));
    // 0x540b74: 0x8c880048  lw          $t0, 0x48($a0)
    ctx->pc = 0x540b74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x540b78: 0xdea00b  movn        $s4, $a2, $fp
    ctx->pc = 0x540b78u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 6));
    // 0x540b7c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x540b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x540b80: 0x8fbe0004  lw          $fp, 0x4($sp)
    ctx->pc = 0x540b80u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x540b84: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x540b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x540b88: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x540b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x540b8c: 0xc2400b  movn        $t0, $a2, $v0
    ctx->pc = 0x540b8cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x540b90: 0xdea80b  movn        $s5, $a2, $fp
    ctx->pc = 0x540b90u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 6));
    // 0x540b94: 0xc7b82b  sltu        $s7, $a2, $a3
    ctx->pc = 0x540b94u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x540b98: 0x8fbe0008  lw          $fp, 0x8($sp)
    ctx->pc = 0x540b98u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x540b9c: 0xd7380b  movn        $a3, $a2, $s7
    ctx->pc = 0x540b9cu;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
    // 0x540ba0: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x540ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x540ba4: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x540ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x540ba8: 0xdeb00b  movn        $s6, $a2, $fp
    ctx->pc = 0x540ba8u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 6));
    // 0x540bac: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x540bacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x540bb0: 0x8fbe000c  lw          $fp, 0xC($sp)
    ctx->pc = 0x540bb0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x540bb4: 0xde980b  movn        $s3, $a2, $fp
    ctx->pc = 0x540bb4u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 6));
    // 0x540bb8: 0x8fbe0010  lw          $fp, 0x10($sp)
    ctx->pc = 0x540bb8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x540bbc: 0xde900b  movn        $s2, $a2, $fp
    ctx->pc = 0x540bbcu;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 6));
    // 0x540bc0: 0x8fbe0014  lw          $fp, 0x14($sp)
    ctx->pc = 0x540bc0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x540bc4: 0xde880b  movn        $s1, $a2, $fp
    ctx->pc = 0x540bc4u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 6));
    // 0x540bc8: 0x8fbe0018  lw          $fp, 0x18($sp)
    ctx->pc = 0x540bc8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x540bcc: 0xde800b  movn        $s0, $a2, $fp
    ctx->pc = 0x540bccu;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x540bd0: 0x8fbe001c  lw          $fp, 0x1C($sp)
    ctx->pc = 0x540bd0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x540bd4: 0xde780b  movn        $t7, $a2, $fp
    ctx->pc = 0x540bd4u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 6));
    // 0x540bd8: 0x8fbe0020  lw          $fp, 0x20($sp)
    ctx->pc = 0x540bd8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x540bdc: 0xde700b  movn        $t6, $a2, $fp
    ctx->pc = 0x540bdcu;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 6));
    // 0x540be0: 0x8fbe0024  lw          $fp, 0x24($sp)
    ctx->pc = 0x540be0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x540be4: 0xde680b  movn        $t5, $a2, $fp
    ctx->pc = 0x540be4u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 6));
    // 0x540be8: 0x8fbe0028  lw          $fp, 0x28($sp)
    ctx->pc = 0x540be8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x540bec: 0xde600b  movn        $t4, $a2, $fp
    ctx->pc = 0x540becu;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 6));
    // 0x540bf0: 0x8fbe0030  lw          $fp, 0x30($sp)
    ctx->pc = 0x540bf0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x540bf4: 0xac940004  sw          $s4, 0x4($a0)
    ctx->pc = 0x540bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 20));
    // 0x540bf8: 0xde580b  movn        $t3, $a2, $fp
    ctx->pc = 0x540bf8u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 6));
    // 0x540bfc: 0xac95000c  sw          $s5, 0xC($a0)
    ctx->pc = 0x540bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 21));
    // 0x540c00: 0xac960010  sw          $s6, 0x10($a0)
    ctx->pc = 0x540c00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 22));
    // 0x540c04: 0xac93002c  sw          $s3, 0x2C($a0)
    ctx->pc = 0x540c04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 19));
    // 0x540c08: 0xac920018  sw          $s2, 0x18($a0)
    ctx->pc = 0x540c08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 18));
    // 0x540c0c: 0xac910014  sw          $s1, 0x14($a0)
    ctx->pc = 0x540c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 17));
    // 0x540c10: 0xac90003c  sw          $s0, 0x3C($a0)
    ctx->pc = 0x540c10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 16));
    // 0x540c14: 0xac8c0024  sw          $t4, 0x24($a0)
    ctx->pc = 0x540c14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 12));
    // 0x540c18: 0xac8b0034  sw          $t3, 0x34($a0)
    ctx->pc = 0x540c18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 11));
    // 0x540c1c: 0xac8a0030  sw          $t2, 0x30($a0)
    ctx->pc = 0x540c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 10));
    // 0x540c20: 0xac880048  sw          $t0, 0x48($a0)
    ctx->pc = 0x540c20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 8));
    // 0x540c24: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x540c24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x540c28: 0xac8f0050  sw          $t7, 0x50($a0)
    ctx->pc = 0x540c28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 15));
    // 0x540c2c: 0xac8e0044  sw          $t6, 0x44($a0)
    ctx->pc = 0x540c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 14));
    // 0x540c30: 0xac8d0028  sw          $t5, 0x28($a0)
    ctx->pc = 0x540c30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 13));
    // 0x540c34: 0xac830038  sw          $v1, 0x38($a0)
    ctx->pc = 0x540c34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 3));
    // 0x540c38: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x540c38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x540c3c: 0x8c89004c  lw          $t1, 0x4C($a0)
    ctx->pc = 0x540c3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x540c40: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x540c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x540c44: 0xc8582b  sltu        $t3, $a2, $t0
    ctx->pc = 0x540c44u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x540c48: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x540c48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x540c4c: 0xc9602b  sltu        $t4, $a2, $t1
    ctx->pc = 0x540c4cu;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x540c50: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x540c50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x540c54: 0xcb400b  movn        $t0, $a2, $t3
    ctx->pc = 0x540c54u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x540c58: 0xc7502b  sltu        $t2, $a2, $a3
    ctx->pc = 0x540c58u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x540c5c: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x540c5cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x540c60: 0xca380b  movn        $a3, $a2, $t2
    ctx->pc = 0x540c60u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
    // 0x540c64: 0xcc480b  movn        $t1, $a2, $t4
    ctx->pc = 0x540c64u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
    // 0x540c68: 0x94860004  lhu         $a2, 0x4($a0)
    ctx->pc = 0x540c68u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x540c6c: 0xac870020  sw          $a3, 0x20($a0)
    ctx->pc = 0x540c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7));
    // 0x540c70: 0xac830040  sw          $v1, 0x40($a0)
    ctx->pc = 0x540c70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
    // 0x540c74: 0xac88001c  sw          $t0, 0x1C($a0)
    ctx->pc = 0x540c74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 8));
    // 0x540c78: 0xac89004c  sw          $t1, 0x4C($a0)
    ctx->pc = 0x540c78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 9));
    // 0x540c7c: 0xa4a60006  sh          $a2, 0x6($a1)
    ctx->pc = 0x540c7cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x540c80: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x540c80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x540c84: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x540c84u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x540c88: 0x94830010  lhu         $v1, 0x10($a0)
    ctx->pc = 0x540c88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x540c8c: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x540c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x540c90: 0x9482002c  lhu         $v0, 0x2C($a0)
    ctx->pc = 0x540c90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x540c94: 0xa4a20016  sh          $v0, 0x16($a1)
    ctx->pc = 0x540c94u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x540c98: 0x94830018  lhu         $v1, 0x18($a0)
    ctx->pc = 0x540c98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x540c9c: 0xa4a3000c  sh          $v1, 0xC($a1)
    ctx->pc = 0x540c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x540ca0: 0x94820014  lhu         $v0, 0x14($a0)
    ctx->pc = 0x540ca0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x540ca4: 0xa4a2000a  sh          $v0, 0xA($a1)
    ctx->pc = 0x540ca4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x540ca8: 0x9483003c  lhu         $v1, 0x3C($a0)
    ctx->pc = 0x540ca8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x540cac: 0xa4a3001e  sh          $v1, 0x1E($a1)
    ctx->pc = 0x540cacu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x540cb0: 0x94820050  lhu         $v0, 0x50($a0)
    ctx->pc = 0x540cb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x540cb4: 0xa4a20022  sh          $v0, 0x22($a1)
    ctx->pc = 0x540cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x540cb8: 0x94830044  lhu         $v1, 0x44($a0)
    ctx->pc = 0x540cb8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x540cbc: 0xa4a30024  sh          $v1, 0x24($a1)
    ctx->pc = 0x540cbcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x540cc0: 0x94820028  lhu         $v0, 0x28($a0)
    ctx->pc = 0x540cc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x540cc4: 0xa4a20014  sh          $v0, 0x14($a1)
    ctx->pc = 0x540cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x540cc8: 0x94830024  lhu         $v1, 0x24($a0)
    ctx->pc = 0x540cc8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x540ccc: 0xa4a30012  sh          $v1, 0x12($a1)
    ctx->pc = 0x540cccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x540cd0: 0x94820034  lhu         $v0, 0x34($a0)
    ctx->pc = 0x540cd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x540cd4: 0xa4a2001a  sh          $v0, 0x1A($a1)
    ctx->pc = 0x540cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x540cd8: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x540cd8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x540cdc: 0xa4a3001c  sh          $v1, 0x1C($a1)
    ctx->pc = 0x540cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x540ce0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x540ce0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x540ce4: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x540ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x540ce8: 0x94830048  lhu         $v1, 0x48($a0)
    ctx->pc = 0x540ce8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x540cec: 0xa4a30026  sh          $v1, 0x26($a1)
    ctx->pc = 0x540cecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x540cf0: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x540cf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x540cf4: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x540cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x540cf8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x540cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x540cfc: 0x94830038  lhu         $v1, 0x38($a0)
    ctx->pc = 0x540cfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x540d00: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x540d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x540d04: 0xa4a30018  sh          $v1, 0x18($a1)
    ctx->pc = 0x540d04u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x540d08: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x540d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x540d0c: 0x94820020  lhu         $v0, 0x20($a0)
    ctx->pc = 0x540d0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x540d10: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x540d10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x540d14: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x540d14u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x540d18: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x540d18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x540d1c: 0x9483001c  lhu         $v1, 0x1C($a0)
    ctx->pc = 0x540d1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x540d20: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x540d20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x540d24: 0xa4a3000e  sh          $v1, 0xE($a1)
    ctx->pc = 0x540d24u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x540d28: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x540d28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x540d2c: 0x9482004c  lhu         $v0, 0x4C($a0)
    ctx->pc = 0x540d2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x540d30: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x540d30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x540d34: 0xa4a20028  sh          $v0, 0x28($a1)
    ctx->pc = 0x540d34u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x540d38: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x540d38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x540d3c: 0x94830040  lhu         $v1, 0x40($a0)
    ctx->pc = 0x540d3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x540d40: 0xa4a30020  sh          $v1, 0x20($a1)
    ctx->pc = 0x540d40u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x540d44: 0x3e00008  jr          $ra
    ctx->pc = 0x540D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540D44u;
        // 0x540d48: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540D4Cu;
    // 0x540d4c: 0x0  nop
    ctx->pc = 0x540d4cu;
    // NOP
}
