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

// Function: FUN_001b2ed0
// Address: 0x1b2ed0 - 0x1b3260
void FUN_001b2ed0_0x1b2ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b2ed0_0x1b2ed0");
#endif

    switch (ctx->pc) {
        case 0x1b3064u: goto label_1b3064;
        case 0x1b3080u: goto label_1b3080;
        case 0x1b31ecu: goto label_1b31ec;
        case 0x1b3208u: goto label_1b3208;
        default: break;
    }

    ctx->pc = 0x1b2ed0u;

    // 0x1b2ed0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1b2ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1b2ed4: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x1b2ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x1b2ed8: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x1b2ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x1b2edc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b2edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ee0: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x1b2ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x1b2ee4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b2ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ee8: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x1b2ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x1b2eec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1b2eecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ef0: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x1b2ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x1b2ef4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2EF4u;
    {
        const bool branch_taken_0x1b2ef4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2EF4u;
        // 0x1b2ef8: 0xffbf0130  sd          $ra, 0x130($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2ef4) {
            ctx->pc = 0x1B2F08u;
            goto label_1b2f08;
        }
    }
    ctx->pc = 0x1B2EFCu;
    // 0x1b2efc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b2efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b2f00: 0x1642006e  bne         $s2, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1B2F00u;
    {
        const bool branch_taken_0x1b2f00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2F00u;
        // 0x1b2f04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2f00) {
            ctx->pc = 0x1B30BCu;
            goto label_1b30bc;
        }
    }
    ctx->pc = 0x1B2F08u;
label_1b2f08:
    // 0x1b2f08: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x1b2f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
    // 0x1b2f0c: 0x3c037461  lui         $v1, 0x7461
    ctx->pc = 0x1b2f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29793 << 16));
    // 0x1b2f10: 0x3c046d63  lui         $a0, 0x6D63
    ctx->pc = 0x1b2f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28003 << 16));
    // 0x1b2f14: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x1b2f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x1b2f18: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x1b2f18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x1b2f1c: 0x3c077461  lui         $a3, 0x7461
    ctx->pc = 0x1b2f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29793 << 16));
    // 0x1b2f20: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x1b2f20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x1b2f24: 0x3c096474  lui         $t1, 0x6474
    ctx->pc = 0x1b2f24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25716 << 16));
    // 0x1b2f28: 0x3c0a6163  lui         $t2, 0x6163
    ctx->pc = 0x1b2f28u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24931 << 16));
    // 0x1b2f2c: 0x3c0b6179  lui         $t3, 0x6179
    ctx->pc = 0x1b2f2cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)24953 << 16));
    // 0x1b2f30: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x1b2f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x1b2f34: 0x34636167  ori         $v1, $v1, 0x6167
    ctx->pc = 0x1b2f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24935);
    // 0x1b2f38: 0x34846167  ori         $a0, $a0, 0x6167
    ctx->pc = 0x1b2f38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24935);
    // 0x1b2f3c: 0x34a56167  ori         $a1, $a1, 0x6167
    ctx->pc = 0x1b2f3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    // 0x1b2f40: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x1b2f40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x1b2f44: 0x34e77567  ori         $a3, $a3, 0x7567
    ctx->pc = 0x1b2f44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30055);
    // 0x1b2f48: 0x35087567  ori         $t0, $t0, 0x7567
    ctx->pc = 0x1b2f48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30055);
    // 0x1b2f4c: 0x35296367  ori         $t1, $t1, 0x6367
    ctx->pc = 0x1b2f4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)25447);
    // 0x1b2f50: 0x354a6367  ori         $t2, $t2, 0x6367
    ctx->pc = 0x1b2f50u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25447);
    // 0x1b2f54: 0x356b6367  ori         $t3, $t3, 0x6367
    ctx->pc = 0x1b2f54u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)25447);
    // 0x1b2f58: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b2f58u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b2f5c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b2f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b2f60: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b2f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b2f64: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b2f64u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b2f68: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1b2f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1b2f6c: 0x27af00a0  addiu       $t7, $sp, 0xA0
    ctx->pc = 0x1b2f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b2f70: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x1b2f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x1b2f74: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1b2f74u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x1b2f78: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x1b2f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x1b2f7c: 0x27ae00e0  addiu       $t6, $sp, 0xE0
    ctx->pc = 0x1b2f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1b2f80: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x1b2f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x1b2f84: 0x35ad0003  ori         $t5, $t5, 0x3
    ctx->pc = 0x1b2f84u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)3);
    // 0x1b2f88: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x1b2f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x1b2f8c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x1b2f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b2f90: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x1b2f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x1b2f94: 0x34108c9e  ori         $s0, $zero, 0x8C9E
    ctx->pc = 0x1b2f94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b2f98: 0x108438  dsll        $s0, $s0, 16
    ctx->pc = 0x1b2f98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 16);
    // 0x1b2f9c: 0x36108ea0  ori         $s0, $s0, 0x8EA0
    ctx->pc = 0x1b2f9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)36512);
    // 0x1b2fa0: 0x108438  dsll        $s0, $s0, 16
    ctx->pc = 0x1b2fa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 16);
    // 0x1b2fa4: 0x36108892  ori         $s0, $s0, 0x8892
    ctx->pc = 0x1b2fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)34962);
    // 0x1b2fa8: 0x1083f8  dsll        $s0, $s0, 15
    ctx->pc = 0x1b2fa8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 15);
    // 0x1b2fac: 0x36104750  ori         $s0, $s0, 0x4750
    ctx->pc = 0x1b2facu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18256);
    // 0x1b2fb0: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x1b2fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x1b2fb4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1b2fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2fb8: 0xafab0098  sw          $t3, 0x98($sp)
    ctx->pc = 0x1b2fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 11));
    // 0x1b2fbc: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x1b2fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b2fc0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1b2fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1b2fc4: 0x3c02464f  lui         $v0, 0x464F
    ctx->pc = 0x1b2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17999 << 16));
    // 0x1b2fc8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b2fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b2fcc: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1b2fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1b2fd0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1b2fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1b2fd4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1b2fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2fd8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b2fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b2fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2fe0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1b2fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1b2fe4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b2fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2fe8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1b2fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1b2fec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1b2fecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ff0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1b2ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1b2ff4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1b2ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1b2ff8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1b2ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1b2ffc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1b2ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1b3000: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1b3000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1b3004: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1b3004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1b3008: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1b3008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1b300c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1b300cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1b3010: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x1b3010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x1b3014: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1b3014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1b3018: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1b3018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1b301c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1b301cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1b3020: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x1b3020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x1b3024: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x1b3024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x1b3028: 0xadec0004  sw          $t4, 0x4($t7)
    ctx->pc = 0x1b3028u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 12));
    // 0x1b302c: 0xadec0008  sw          $t4, 0x8($t7)
    ctx->pc = 0x1b302cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 12));
    // 0x1b3030: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1b3030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1b3034: 0xadcd0020  sw          $t5, 0x20($t6)
    ctx->pc = 0x1b3034u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 13));
    // 0x1b3038: 0xafb100e0  sw          $s1, 0xE0($sp)
    ctx->pc = 0x1b3038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
    // 0x1b303c: 0xffb000e8  sd          $s0, 0xE8($sp)
    ctx->pc = 0x1b303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 16));
    // 0x1b3040: 0xadc80010  sw          $t0, 0x10($t6)
    ctx->pc = 0x1b3040u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 8));
    // 0x1b3044: 0xafb300f8  sw          $s3, 0xF8($sp)
    ctx->pc = 0x1b3044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 19));
    // 0x1b3048: 0xac6e0008  sw          $t6, 0x8($v1)
    ctx->pc = 0x1b3048u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 14));
    // 0x1b304c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1b304cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1b3050: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x1b3050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
    // 0x1b3054: 0xafac00cc  sw          $t4, 0xCC($sp)
    ctx->pc = 0x1b3054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 12));
    // 0x1b3058: 0xafa800d0  sw          $t0, 0xD0($sp)
    ctx->pc = 0x1b3058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 8));
    // 0x1b305c: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x1B305Cu;
    SET_GPR_U32(ctx, 31, 0x1B3064u);
    ctx->pc = 0x1B3060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B305Cu;
    // 0x1b3060: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x1B305Cu, 0x1B3064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3064u;
label_1b3064:
    // 0x1b3064: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B3064u;
    {
        const bool branch_taken_0x1b3064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3064u;
        // 0x1b3068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3064) {
            ctx->pc = 0x1B30BCu;
            goto label_1b30bc;
        }
    }
    ctx->pc = 0x1B306Cu;
    // 0x1b306c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b306cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3070: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b3070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3074: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b3074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3078: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b3078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b307c: 0x0  nop
    ctx->pc = 0x1b307cu;
    // NOP
label_1b3080:
    // 0x1b3080: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b3080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b3084: 0x18600008  blez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B3084u;
    {
        const bool branch_taken_0x1b3084 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x1B3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3084u;
        // 0x1b3088: 0x2d020007  sltiu       $v0, $t0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3084) {
            ctx->pc = 0x1B30A8u;
            goto label_1b30a8;
        }
    }
    ctx->pc = 0x1B308Cu;
    // 0x1b308c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B308Cu;
    {
        const bool branch_taken_0x1b308c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b308c) {
            ctx->pc = 0x1B3090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B308Cu;
            // 0x1b3090: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B30ACu;
            goto label_1b30ac;
        }
    }
    ctx->pc = 0x1B3094u;
    // 0x1b3094: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1b3094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b3098: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1b3098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1b309c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b309cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b30a0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x1b30a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x1b30a4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b30a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1b30a8:
    // 0x1b30a8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1b30a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1b30ac:
    // 0x1b30ac: 0x2ce2000a  sltiu       $v0, $a3, 0xA
    ctx->pc = 0x1b30acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b30b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B30B0u;
    {
        const bool branch_taken_0x1b30b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B30B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30B0u;
        // 0x1b30b4: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30b0) {
            ctx->pc = 0x1B3080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b3080;
        }
    }
    ctx->pc = 0x1B30B8u;
    // 0x1b30b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b30b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b30bc:
    // 0x1b30bc: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B30BCu;
    {
        const bool branch_taken_0x1b30bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30BCu;
        // 0x1b30c0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30bc) {
            ctx->pc = 0x1B30CCu;
            goto label_1b30cc;
        }
    }
    ctx->pc = 0x1B30C4u;
    // 0x1b30c4: 0x1642005f  bne         $s2, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1B30C4u;
    {
        const bool branch_taken_0x1b30c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30C4u;
        // 0x1b30c8: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30c4) {
            ctx->pc = 0x1B3244u;
            goto label_1b3244;
        }
    }
    ctx->pc = 0x1B30CCu;
label_1b30cc:
    // 0x1b30cc: 0x3c026174  lui         $v0, 0x6174
    ctx->pc = 0x1b30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
    // 0x1b30d0: 0x3c036b73  lui         $v1, 0x6B73
    ctx->pc = 0x1b30d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27507 << 16));
    // 0x1b30d4: 0x3c046e69  lui         $a0, 0x6E69
    ctx->pc = 0x1b30d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28265 << 16));
    // 0x1b30d8: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x1b30d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x1b30dc: 0x3c067266  lui         $a2, 0x7266
    ctx->pc = 0x1b30dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29286 << 16));
    // 0x1b30e0: 0x3c077466  lui         $a3, 0x7466
    ctx->pc = 0x1b30e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29798 << 16));
    // 0x1b30e4: 0x3c086666  lui         $t0, 0x6666
    ctx->pc = 0x1b30e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26214 << 16));
    // 0x1b30e8: 0x34426467  ori         $v0, $v0, 0x6467
    ctx->pc = 0x1b30e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25703);
    // 0x1b30ec: 0x34636c67  ori         $v1, $v1, 0x6C67
    ctx->pc = 0x1b30ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27751);
    // 0x1b30f0: 0x34847367  ori         $a0, $a0, 0x7367
    ctx->pc = 0x1b30f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29543);
    // 0x1b30f4: 0x34a57367  ori         $a1, $a1, 0x7367
    ctx->pc = 0x1b30f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
    // 0x1b30f8: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x1b30f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x1b30fc: 0x34e76c67  ori         $a3, $a3, 0x6C67
    ctx->pc = 0x1b30fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)27751);
    // 0x1b3100: 0x35086c67  ori         $t0, $t0, 0x6C67
    ctx->pc = 0x1b3100u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27751);
    // 0x1b3104: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1b3104u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1b3108: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b3108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b310c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b310cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b3110: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1b3110u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x1b3114: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1b3114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1b3118: 0x27ac0070  addiu       $t4, $sp, 0x70
    ctx->pc = 0x1b3118u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b311c: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x1b311cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x1b3120: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x1b3120u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x1b3124: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x1b3124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x1b3128: 0x27ab00e0  addiu       $t3, $sp, 0xE0
    ctx->pc = 0x1b3128u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1b312c: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x1b312cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x1b3130: 0x354a0003  ori         $t2, $t2, 0x3
    ctx->pc = 0x1b3130u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)3);
    // 0x1b3134: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x1b3134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x1b3138: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1b3138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b313c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1b313cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1b3140: 0x340d8a88  ori         $t5, $zero, 0x8A88
    ctx->pc = 0x1b3140u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1b3144: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1b3144u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x1b3148: 0x35ad8ea0  ori         $t5, $t5, 0x8EA0
    ctx->pc = 0x1b3148u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)36512);
    // 0x1b314c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1b314cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x1b3150: 0x35ad8892  ori         $t5, $t5, 0x8892
    ctx->pc = 0x1b3150u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)34962);
    // 0x1b3154: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x1b3154u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x1b3158: 0x35ad4750  ori         $t5, $t5, 0x4750
    ctx->pc = 0x1b3158u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)18256);
    // 0x1b315c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b315cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b3160: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1b3160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3164: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1b3164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1b3168: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x1b3168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b316c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b316cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b3170: 0x3c024544  lui         $v0, 0x4544
    ctx->pc = 0x1b3170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17732 << 16));
    // 0x1b3174: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1b3174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1b3178: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1b3178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1b317c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1b317cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1b3180: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1b3180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3184: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1b3184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1b3188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b318c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1b318cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1b3190: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b3190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3194: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1b3194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1b3198: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1b3198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b319c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1b319cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1b31a0: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1b31a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1b31a4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1b31a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1b31a8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1b31a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1b31ac: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1b31acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1b31b0: 0xad890004  sw          $t1, 0x4($t4)
    ctx->pc = 0x1b31b0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 9));
    // 0x1b31b4: 0xad890008  sw          $t1, 0x8($t4)
    ctx->pc = 0x1b31b4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 9));
    // 0x1b31b8: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1b31b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1b31bc: 0xad6a0020  sw          $t2, 0x20($t3)
    ctx->pc = 0x1b31bcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 10));
    // 0x1b31c0: 0xafae00e0  sw          $t6, 0xE0($sp)
    ctx->pc = 0x1b31c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 14));
    // 0x1b31c4: 0xffad00e8  sd          $t5, 0xE8($sp)
    ctx->pc = 0x1b31c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 13));
    // 0x1b31c8: 0xad680010  sw          $t0, 0x10($t3)
    ctx->pc = 0x1b31c8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 8));
    // 0x1b31cc: 0xafb300f8  sw          $s3, 0xF8($sp)
    ctx->pc = 0x1b31ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 19));
    // 0x1b31d0: 0xac6b0008  sw          $t3, 0x8($v1)
    ctx->pc = 0x1b31d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 11));
    // 0x1b31d4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1b31d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1b31d8: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x1b31d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
    // 0x1b31dc: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1b31dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x1b31e0: 0xafa900cc  sw          $t1, 0xCC($sp)
    ctx->pc = 0x1b31e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 9));
    // 0x1b31e4: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x1B31E4u;
    SET_GPR_U32(ctx, 31, 0x1B31ECu);
    ctx->pc = 0x1B31E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B31E4u;
    // 0x1b31e8: 0xafa800d0  sw          $t0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x1B31E4u, 0x1B31ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B31ECu;
label_1b31ec:
    // 0x1b31ec: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B31ECu;
    {
        const bool branch_taken_0x1b31ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B31ECu;
        // 0x1b31f0: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b31ec) {
            ctx->pc = 0x1B3244u;
            goto label_1b3244;
        }
    }
    ctx->pc = 0x1B31F4u;
    // 0x1b31f4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b31f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b31f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b31f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b31fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b31fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3200: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b3200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3204: 0x0  nop
    ctx->pc = 0x1b3204u;
    // NOP
label_1b3208:
    // 0x1b3208: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b3208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b320c: 0x18600008  blez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B320Cu;
    {
        const bool branch_taken_0x1b320c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x1B3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B320Cu;
        // 0x1b3210: 0x2d020007  sltiu       $v0, $t0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b320c) {
            ctx->pc = 0x1B3230u;
            goto label_1b3230;
        }
    }
    ctx->pc = 0x1B3214u;
    // 0x1b3214: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B3214u;
    {
        const bool branch_taken_0x1b3214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3214) {
            ctx->pc = 0x1B3218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3214u;
            // 0x1b3218: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3234u;
            goto label_1b3234;
        }
    }
    ctx->pc = 0x1B321Cu;
    // 0x1b321c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1b321cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1b3220: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1b3220u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1b3224: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1b3224u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1b3228: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x1b3228u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x1b322c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x1b322cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_1b3230:
    // 0x1b3230: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1b3230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1b3234:
    // 0x1b3234: 0x2ce20007  sltiu       $v0, $a3, 0x7
    ctx->pc = 0x1b3234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b3238: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B3238u;
    {
        const bool branch_taken_0x1b3238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3238u;
        // 0x1b323c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3238) {
            ctx->pc = 0x1B3208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b3208;
        }
    }
    ctx->pc = 0x1B3240u;
    // 0x1b3240: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x1b3240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_1b3244:
    // 0x1b3244: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x1b3244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1b3248: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x1b3248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1b324c: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x1b324cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1b3250: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x1b3250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1b3254: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x1b3254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1b3258: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3258u;
        // 0x1b325c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3260u;
}
