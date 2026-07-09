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

// Function: FUN_001a4d78
// Address: 0x1a4d78 - 0x1a5130
void FUN_001a4d78_0x1a4d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a4d78_0x1a4d78");
#endif

    switch (ctx->pc) {
        case 0x1a4dacu: goto label_1a4dac;
        case 0x1a4dd0u: goto label_1a4dd0;
        case 0x1a4e10u: goto label_1a4e10;
        case 0x1a4e38u: goto label_1a4e38;
        case 0x1a4ec4u: goto label_1a4ec4;
        case 0x1a4ef4u: goto label_1a4ef4;
        case 0x1a4f1cu: goto label_1a4f1c;
        case 0x1a4f60u: goto label_1a4f60;
        case 0x1a4f78u: goto label_1a4f78;
        case 0x1a4fa8u: goto label_1a4fa8;
        case 0x1a4fe0u: goto label_1a4fe0;
        case 0x1a500cu: goto label_1a500c;
        case 0x1a5058u: goto label_1a5058;
        case 0x1a5064u: goto label_1a5064;
        case 0x1a5070u: goto label_1a5070;
        case 0x1a5098u: goto label_1a5098;
        case 0x1a50d8u: goto label_1a50d8;
        case 0x1a50fcu: goto label_1a50fc;
        default: break;
    }

    ctx->pc = 0x1a4d78u;

    // 0x1a4d78: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1a4d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x1a4d7c: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x1a4d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x1a4d80: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x1a4d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x1a4d84: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x1a4d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x1a4d88: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x1a4d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x1a4d8c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x1a4d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x1a4d90: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x1a4d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x1a4d94: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x1a4d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x1a4d98: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x1a4d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x1a4d9c: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x1a4d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x1a4da0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x1a4da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x1a4da4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A4DA4u;
    SET_GPR_U32(ctx, 31, 0x1A4DACu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A4DA4u, 0x1A4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4DACu;
label_1a4dac:
    // 0x1a4dac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a4dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4db0: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a4db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4db4: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1a4db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a4db8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1a4db8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1a4dbc: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1a4dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1a4dc0: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1a4dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1a4dc4: 0x2012  mflo        $a0
    ctx->pc = 0x1a4dc4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1a4dc8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A4DC8u;
    SET_GPR_U32(ctx, 31, 0x1A4DD0u);
    ctx->pc = 0x1A4DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4DC8u;
    // 0x1a4dcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A4DC8u, 0x1A4DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4DD0u;
label_1a4dd0:
    // 0x1a4dd0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1a4dd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4dd4: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1a4dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a4dd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a4dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a4ddc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a4ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a4de0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a4de4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1a4de4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4de8: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1a4de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1a4dec: 0x24a5a288  addiu       $a1, $a1, -0x5D78
    ctx->pc = 0x1a4decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943368));
    // 0x1a4df0: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1a4df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1a4df4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a4df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4df8: 0xa7a000e4  sh          $zero, 0xE4($sp)
    ctx->pc = 0x1a4df8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 228), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a4dfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a4dfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e00: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x1a4e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x1a4e04: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1a4e04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1a4e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A4E08u;
    SET_GPR_U32(ctx, 31, 0x1A4E10u);
    ctx->pc = 0x1A4E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4E08u;
    // 0x1a4e0c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A4E08u, 0x1A4E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E10u;
label_1a4e10:
    // 0x1a4e10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a4e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e14: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A4E14u;
    {
        const bool branch_taken_0x1a4e14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4E14u;
        // 0x1a4e18: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4e14) {
            ctx->pc = 0x1A4EFCu;
            goto label_1a4efc;
        }
    }
    ctx->pc = 0x1A4E1Cu;
    // 0x1a4e1c: 0x27b60098  addiu       $s6, $sp, 0x98
    ctx->pc = 0x1a4e1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1a4e20: 0x27b5009c  addiu       $s5, $sp, 0x9C
    ctx->pc = 0x1a4e20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1a4e24: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x1a4e24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a4e28: 0x27b300a4  addiu       $s3, $sp, 0xA4
    ctx->pc = 0x1a4e28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1a4e2c: 0x27b200ac  addiu       $s2, $sp, 0xAC
    ctx->pc = 0x1a4e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1a4e30: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x1a4e30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a4e34: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1a4e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_1a4e38:
    // 0x1a4e38: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x1a4e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1a4e3c: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x1a4e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a4e40: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x1a4e40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1a4e44: 0x27a900cc  addiu       $t1, $sp, 0xCC
    ctx->pc = 0x1a4e44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1a4e48: 0x27aa00d0  addiu       $t2, $sp, 0xD0
    ctx->pc = 0x1a4e48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a4e4c: 0x27ab00d4  addiu       $t3, $sp, 0xD4
    ctx->pc = 0x1a4e4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a4e50: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1a4e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1a4e54: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x1a4e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1a4e58: 0x27ac00d8  addiu       $t4, $sp, 0xD8
    ctx->pc = 0x1a4e58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a4e5c: 0x27ad00dc  addiu       $t5, $sp, 0xDC
    ctx->pc = 0x1a4e5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1a4e60: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1a4e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1a4e64: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1a4e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1a4e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a4e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e6c: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x1a4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x1a4e70: 0x2445a310  addiu       $a1, $v0, -0x5CF0
    ctx->pc = 0x1a4e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x1a4e74: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x1a4e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x1a4e78: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1a4e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e7c: 0xafa90058  sw          $t1, 0x58($sp)
    ctx->pc = 0x1a4e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 9));
    // 0x1a4e80: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x1a4e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a4e84: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x1a4e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x1a4e88: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x1a4e88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1a4e8c: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x1a4e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
    // 0x1a4e90: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x1a4e90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1a4e94: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1a4e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x1a4e98: 0x27aa0090  addiu       $t2, $sp, 0x90
    ctx->pc = 0x1a4e98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a4e9c: 0x27ab0094  addiu       $t3, $sp, 0x94
    ctx->pc = 0x1a4e9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1a4ea0: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x1a4ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
    // 0x1a4ea4: 0xafad0078  sw          $t5, 0x78($sp)
    ctx->pc = 0x1a4ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 13));
    // 0x1a4ea8: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x1a4ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x1a4eac: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x1a4eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
    // 0x1a4eb0: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x1a4eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x1a4eb4: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x1a4eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x1a4eb8: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x1a4eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x1a4ebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A4EBCu;
    SET_GPR_U32(ctx, 31, 0x1A4EC4u);
    ctx->pc = 0x1A4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4EBCu;
    // 0x1a4ec0: 0xafb10028  sw          $s1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A4EBCu, 0x1A4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4EC4u;
label_1a4ec4:
    // 0x1a4ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a4ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ec8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4EC8u;
    {
        const bool branch_taken_0x1a4ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4EC8u;
        // 0x1a4ecc: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ec8) {
            ctx->pc = 0x1A4EFCu;
            goto label_1a4efc;
        }
    }
    ctx->pc = 0x1A4ED0u;
    // 0x1a4ed0: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a4ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4ed4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x1a4ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a4ed8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1a4ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a4edc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1a4edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a4ee0: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a4ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4ee4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a4ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a4ee8: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x1a4ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x1a4eec: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4EECu;
    SET_GPR_U32(ctx, 31, 0x1A4EF4u);
    ctx->pc = 0x1A4EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4EECu;
    // 0x1a4ef0: 0x5e2021  addu        $a0, $v0, $fp (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4EECu, 0x1A4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4EF4u;
label_1a4ef4:
    // 0x1a4ef4: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1A4EF4u;
    {
        const bool branch_taken_0x1a4ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4EF4u;
        // 0x1a4ef8: 0x27a200b4  addiu       $v0, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ef4) {
            ctx->pc = 0x1A4E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4e38;
        }
    }
    ctx->pc = 0x1A4EFCu;
label_1a4efc:
    // 0x1a4efc: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a4efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4f00: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1a4f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1a4f04: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1a4f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4f08: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1a4f08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a4f0c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1a4f0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1a4f10: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a4f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a4f14: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A4F14u;
    SET_GPR_U32(ctx, 31, 0x1A4F1Cu);
    ctx->pc = 0x1A4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F14u;
    // 0x1a4f18: 0x5e2021  addu        $a0, $v0, $fp (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A4F14u, 0x1A4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F1Cu;
label_1a4f1c:
    // 0x1a4f1c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4F1Cu;
    {
        const bool branch_taken_0x1a4f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F1Cu;
        // 0x1a4f20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f1c) {
            ctx->pc = 0x1A4F40u;
            goto label_1a4f40;
        }
    }
    ctx->pc = 0x1A4F24u;
    // 0x1a4f24: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a4f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a4f28: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4F28u;
    {
        const bool branch_taken_0x1a4f28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F28u;
        // 0x1a4f2c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f28) {
            ctx->pc = 0x1A4F40u;
            goto label_1a4f40;
        }
    }
    ctx->pc = 0x1A4F30u;
    // 0x1a4f30: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4F30u;
    {
        const bool branch_taken_0x1a4f30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A4F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F30u;
        // 0x1a4f34: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f30) {
            ctx->pc = 0x1A4F40u;
            goto label_1a4f40;
        }
    }
    ctx->pc = 0x1A4F38u;
    // 0x1a4f38: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4F38u;
    {
        const bool branch_taken_0x1a4f38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F38u;
        // 0x1a4f3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f38) {
            ctx->pc = 0x1A4F48u;
            goto label_1a4f48;
        }
    }
    ctx->pc = 0x1A4F40u;
label_1a4f40:
    // 0x1a4f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a4f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4f44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a4f48:
    // 0x1a4f48: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4F48u;
    {
        const bool branch_taken_0x1a4f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F48u;
        // 0x1a4f4c: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f48) {
            ctx->pc = 0x1A4F68u;
            goto label_1a4f68;
        }
    }
    ctx->pc = 0x1A4F50u;
    // 0x1a4f50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4F50u;
    {
        const bool branch_taken_0x1a4f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F50u;
        // 0x1a4f54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f50) {
            ctx->pc = 0x1A4F78u;
            goto label_1a4f78;
        }
    }
    ctx->pc = 0x1A4F58u;
    // 0x1a4f58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A4F58u;
    SET_GPR_U32(ctx, 31, 0x1A4F60u);
    ctx->pc = 0x1A4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F58u;
    // 0x1a4f5c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A4F58u, 0x1A4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F60u;
label_1a4f60:
    // 0x1a4f60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4F60u;
    {
        const bool branch_taken_0x1a4f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F60u;
        // 0x1a4f64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f60) {
            ctx->pc = 0x1A4F78u;
            goto label_1a4f78;
        }
    }
    ctx->pc = 0x1A4F68u;
label_1a4f68:
    // 0x1a4f68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4F68u;
    {
        const bool branch_taken_0x1a4f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4f68) {
            ctx->pc = 0x1A4F78u;
            goto label_1a4f78;
        }
    }
    ctx->pc = 0x1A4F70u;
    // 0x1a4f70: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A4F70u;
    SET_GPR_U32(ctx, 31, 0x1A4F78u);
    ctx->pc = 0x1A4F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F70u;
    // 0x1a4f74: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A4F70u, 0x1A4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F78u;
label_1a4f78:
    // 0x1a4f78: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1A4F78u;
    {
        const bool branch_taken_0x1a4f78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F78u;
        // 0x1a4f7c: 0x8fa300f0  lw          $v1, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f78) {
            ctx->pc = 0x1A50F4u;
            goto label_1a50f4;
        }
    }
    ctx->pc = 0x1A4F80u;
    // 0x1a4f80: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1a4f80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1a4f84: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1a4f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1a4f88: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1a4f88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a4f8c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1a4f8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1a4f90: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1a4f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1a4f94: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x1a4f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a4f98: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A4F98u;
    {
        const bool branch_taken_0x1a4f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F98u;
        // 0x1a4f9c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f98) {
            ctx->pc = 0x1A503Cu;
            goto label_1a503c;
        }
    }
    ctx->pc = 0x1A4FA0u;
    // 0x1a4fa0: 0x3c0b82d  daddu       $s7, $fp, $zero
    ctx->pc = 0x1a4fa0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4fa4: 0x0  nop
    ctx->pc = 0x1a4fa4u;
    // NOP
label_1a4fa8:
    // 0x1a4fa8: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x1a4fa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4fac: 0x8c740008  lw          $s4, 0x8($v1)
    ctx->pc = 0x1a4facu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a4fb0: 0x16850007  bne         $s4, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4FB0u;
    {
        const bool branch_taken_0x1a4fb0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4FB0u;
        // 0x1a4fb4: 0x8c76001c  lw          $s6, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4fb0) {
            ctx->pc = 0x1A4FD0u;
            goto label_1a4fd0;
        }
    }
    ctx->pc = 0x1A4FB8u;
    // 0x1a4fb8: 0x16c40005  bne         $s6, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4FB8u;
    {
        const bool branch_taken_0x1a4fb8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4FB8u;
        // 0x1a4fbc: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4fb8) {
            ctx->pc = 0x1A4FD0u;
            goto label_1a4fd0;
        }
    }
    ctx->pc = 0x1A4FC0u;
    // 0x1a4fc0: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x1a4fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1a4fc4: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x1a4fc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a4fc8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A4FC8u;
    {
        const bool branch_taken_0x1a4fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4FC8u;
        // 0x1a4fcc: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4fc8) {
            ctx->pc = 0x1A5020u;
            goto label_1a5020;
        }
    }
    ctx->pc = 0x1A4FD0u;
label_1a4fd0:
    // 0x1a4fd0: 0x6620013  bltzl       $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4FD0u;
    {
        const bool branch_taken_0x1a4fd0 = (GPR_S32(ctx, 19) < 0);
        if (branch_taken_0x1a4fd0) {
            ctx->pc = 0x1A4FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4FD0u;
            // 0x1a4fd4: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5020u;
            goto label_1a5020;
        }
    }
    ctx->pc = 0x1A4FD8u;
    // 0x1a4fd8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a4fd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4fdc: 0x2b39023  subu        $s2, $s5, $s3
    ctx->pc = 0x1a4fdcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
label_1a4fe0:
    // 0x1a4fe0: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1a4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1a4fe4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1a4fe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a4fe8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A4FE8u;
    {
        const bool branch_taken_0x1a4fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4FE8u;
        // 0x1a4fec: 0x2712821  addu        $a1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4fe8) {
            ctx->pc = 0x1A5018u;
            goto label_1a5018;
        }
    }
    ctx->pc = 0x1A4FF0u;
    // 0x1a4ff0: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a4ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4ff4: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x1a4ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a4ff8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a4ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4ffc: 0x2a52823  subu        $a1, $s5, $a1
    ctx->pc = 0x1a4ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x1a5000: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1a5000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a5004: 0xc0692d0  jal         func_1A4B40
    ctx->pc = 0x1A5004u;
    SET_GPR_U32(ctx, 31, 0x1A500Cu);
    ctx->pc = 0x1A5008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5004u;
    // 0x1a5008: 0x5e2021  addu        $a0, $v0, $fp (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4B40u, 0x1A5004u, 0x1A500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A500Cu;
label_1a500c:
    // 0x1a500c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a500cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5010: 0x5200fff3  beql        $s0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x1A5010u;
    {
        const bool branch_taken_0x1a5010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5010) {
            ctx->pc = 0x1A5014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5010u;
            // 0x1a5014: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4fe0;
        }
    }
    ctx->pc = 0x1A5018u;
label_1a5018:
    // 0x1a5018: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1A5018u;
    {
        const bool branch_taken_0x1a5018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5018u;
        // 0x1a501c: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5018) {
            ctx->pc = 0x1A50F4u;
            goto label_1a50f4;
        }
    }
    ctx->pc = 0x1A5020u;
label_1a5020:
    // 0x1a5020: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x1a5020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a5024: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a5024u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a5028: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a5028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a502c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a502cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5030: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x1a5030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a5034: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A5034u;
    {
        const bool branch_taken_0x1a5034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5034u;
        // 0x1a5038: 0x26f70060  addiu       $s7, $s7, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5034) {
            ctx->pc = 0x1A4FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4fa8;
        }
    }
    ctx->pc = 0x1A503Cu;
label_1a503c:
    // 0x1a503c: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A503Cu;
    {
        const bool branch_taken_0x1a503c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A503Cu;
        // 0x1a5040: 0x8fa400f0  lw          $a0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a503c) {
            ctx->pc = 0x1A50F4u;
            goto label_1a50f4;
        }
    }
    ctx->pc = 0x1A5044u;
    // 0x1a5044: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x1a5044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a5048: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A5048u;
    {
        const bool branch_taken_0x1a5048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5048u;
        // 0x1a504c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5048) {
            ctx->pc = 0x1A50F4u;
            goto label_1a50f4;
        }
    }
    ctx->pc = 0x1A5050u;
    // 0x1a5050: 0x32b0ffff  andi        $s0, $s5, 0xFFFF
    ctx->pc = 0x1a5050u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x1a5054: 0x0  nop
    ctx->pc = 0x1a5054u;
    // NOP
label_1a5058:
    // 0x1a5058: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a5058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a505c: 0xc194700  jal         func_651C00
    ctx->pc = 0x1A505Cu;
    SET_GPR_U32(ctx, 31, 0x1A5064u);
    ctx->pc = 0x1A5060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A505Cu;
    // 0x1a5060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1A505Cu, 0x1A5064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5064u;
label_1a5064:
    // 0x1a5064: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a5064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5068: 0xc194766  jal         func_651D98
    ctx->pc = 0x1A5068u;
    SET_GPR_U32(ctx, 31, 0x1A5070u);
    ctx->pc = 0x1A506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5068u;
    // 0x1a506c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D98u, 0x1A5068u, 0x1A5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5070u;
label_1a5070:
    // 0x1a5070: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x1a5070u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a5074: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a5074u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5078: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a5078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a507c: 0x19000012  blez        $t0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A507Cu;
    {
        const bool branch_taken_0x1a507c = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x1A5080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A507Cu;
        // 0x1a5080: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a507c) {
            ctx->pc = 0x1A50C8u;
            goto label_1a50c8;
        }
    }
    ctx->pc = 0x1A5084u;
    // 0x1a5084: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1a5084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a5088: 0x1242000f  beq         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A5088u;
    {
        const bool branch_taken_0x1a5088 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5088u;
        // 0x1a508c: 0x3c0182d  daddu       $v1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5088) {
            ctx->pc = 0x1A50C8u;
            goto label_1a50c8;
        }
    }
    ctx->pc = 0x1A5090u;
    // 0x1a5090: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1a5090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5094: 0x0  nop
    ctx->pc = 0x1a5094u;
    // NOP
label_1a5098:
    // 0x1a5098: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1a5098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a509c: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x1a509cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a50a0: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x1a50a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a50a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a50a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a50a8: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x1a50a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x1a50ac: 0x24e70060  addiu       $a3, $a3, 0x60
    ctx->pc = 0x1a50acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
    // 0x1a50b0: 0x228182a  slt         $v1, $s1, $t0
    ctx->pc = 0x1a50b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1a50b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A50B4u;
    {
        const bool branch_taken_0x1a50b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A50B4u;
        // 0x1a50b8: 0x82300a  movz        $a2, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a50b4) {
            ctx->pc = 0x1A50C8u;
            goto label_1a50c8;
        }
    }
    ctx->pc = 0x1A50BCu;
    // 0x1a50bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1a50bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a50c0: 0x1642fff5  bne         $s2, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A50C0u;
    {
        const bool branch_taken_0x1a50c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A50C0u;
        // 0x1a50c4: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a50c0) {
            ctx->pc = 0x1A5098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5098;
        }
    }
    ctx->pc = 0x1A50C8u;
label_1a50c8:
    // 0x1a50c8: 0x24a5a498  addiu       $a1, $a1, -0x5B68
    ctx->pc = 0x1a50c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943896));
    // 0x1a50cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a50ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a50d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A50D0u;
    SET_GPR_U32(ctx, 31, 0x1A50D8u);
    ctx->pc = 0x1A50D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A50D0u;
    // 0x1a50d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A50D0u, 0x1A50D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50D8u;
label_1a50d8:
    // 0x1a50d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a50d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a50dc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A50DCu;
    {
        const bool branch_taken_0x1a50dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A50E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A50DCu;
        // 0x1a50e0: 0x8fa300f0  lw          $v1, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a50dc) {
            ctx->pc = 0x1A50F4u;
            goto label_1a50f4;
        }
    }
    ctx->pc = 0x1A50E4u;
    // 0x1a50e4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a50e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a50e8: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x1a50e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a50ec: 0x5440ffda  bnel        $v0, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A50ECu;
    {
        const bool branch_taken_0x1a50ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a50ec) {
            ctx->pc = 0x1A50F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A50ECu;
            // 0x1a50f0: 0x32b0ffff  andi        $s0, $s5, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5058;
        }
    }
    ctx->pc = 0x1A50F4u;
label_1a50f4:
    // 0x1a50f4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A50F4u;
    SET_GPR_U32(ctx, 31, 0x1A50FCu);
    ctx->pc = 0x1A50F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A50F4u;
    // 0x1a50f8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A50F4u, 0x1A50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50FCu;
label_1a50fc:
    // 0x1a50fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a50fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5100: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x1a5100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1a5104: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x1a5104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1a5108: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x1a5108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1a510c: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x1a510cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1a5110: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x1a5110u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1a5114: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x1a5114u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a5118: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x1a5118u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a511c: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x1a511cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a5120: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x1a5120u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a5124: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x1a5124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a5128: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5128u;
        // 0x1a512c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5130u;
}
