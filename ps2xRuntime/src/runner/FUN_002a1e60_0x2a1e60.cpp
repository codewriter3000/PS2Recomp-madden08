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

// Function: FUN_002a1e60
// Address: 0x2a1e60 - 0x2a21f4
void FUN_002a1e60_0x2a1e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a1e60_0x2a1e60");
#endif

    switch (ctx->pc) {
        case 0x2a1eccu: goto label_2a1ecc;
        case 0x2a1efcu: goto label_2a1efc;
        case 0x2a1f34u: goto label_2a1f34;
        case 0x2a1f48u: goto label_2a1f48;
        case 0x2a1f64u: goto label_2a1f64;
        case 0x2a1f80u: goto label_2a1f80;
        case 0x2a1f9cu: goto label_2a1f9c;
        case 0x2a1fdcu: goto label_2a1fdc;
        case 0x2a1fecu: goto label_2a1fec;
        case 0x2a1ffcu: goto label_2a1ffc;
        case 0x2a200cu: goto label_2a200c;
        case 0x2a201cu: goto label_2a201c;
        case 0x2a202cu: goto label_2a202c;
        case 0x2a203cu: goto label_2a203c;
        case 0x2a204cu: goto label_2a204c;
        case 0x2a205cu: goto label_2a205c;
        case 0x2a206cu: goto label_2a206c;
        case 0x2a2088u: goto label_2a2088;
        case 0x2a2090u: goto label_2a2090;
        case 0x2a20c8u: goto label_2a20c8;
        case 0x2a20e8u: goto label_2a20e8;
        case 0x2a2118u: goto label_2a2118;
        case 0x2a212cu: goto label_2a212c;
        case 0x2a2148u: goto label_2a2148;
        case 0x2a2160u: goto label_2a2160;
        case 0x2a2174u: goto label_2a2174;
        case 0x2a2184u: goto label_2a2184;
        case 0x2a2194u: goto label_2a2194;
        case 0x2a21a4u: goto label_2a21a4;
        case 0x2a21b4u: goto label_2a21b4;
        case 0x2a21c4u: goto label_2a21c4;
        default: break;
    }

    ctx->pc = 0x2a1e60u;

    // 0x2a1e60: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x2a1e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x2a1e64: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x2a1e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x2a1e68: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x2a1e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x2a1e6c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x2a1e6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e70: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x2a1e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x2a1e74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a1e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e78: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x2a1e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x2a1e7c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2a1e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2a1e80: 0xafa500dc  sw          $a1, 0xDC($sp)
    ctx->pc = 0x2a1e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 5));
    // 0x2a1e84: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2a1e84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e88: 0xafa600e0  sw          $a2, 0xE0($sp)
    ctx->pc = 0x2a1e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 6));
    // 0x2a1e8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a1e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e90: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x2a1e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x2a1e94: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2a1e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2a1e98: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x2a1e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x2a1e9c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2a1e9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2a1ea0: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x2a1ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x2a1ea4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2a1ea4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ea8: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x2a1ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x2a1eac: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x2a1eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x2a1eb0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2a1eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2a1eb4: 0xafa700e4  sw          $a3, 0xE4($sp)
    ctx->pc = 0x2a1eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 7));
    // 0x2a1eb8: 0xafa800e8  sw          $t0, 0xE8($sp)
    ctx->pc = 0x2a1eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 8));
    // 0x2a1ebc: 0xafaa00ec  sw          $t2, 0xEC($sp)
    ctx->pc = 0x2a1ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 10));
    // 0x2a1ec0: 0xafab00f0  sw          $t3, 0xF0($sp)
    ctx->pc = 0x2a1ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 11));
    // 0x2a1ec4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A1EC4u;
    SET_GPR_U32(ctx, 31, 0x2A1ECCu);
    ctx->pc = 0x2A1EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1EC4u;
    // 0x2a1ec8: 0x8fb201a8  lw          $s2, 0x1A8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A1EC4u, 0x2A1ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1ECCu;
label_2a1ecc:
    // 0x2a1ecc: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a1eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a1ed0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a1ed4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2a1ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2a1ed8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2a1ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2a1edc: 0x13c20095  beq         $fp, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x2A1EDCu;
    {
        const bool branch_taken_0x2a1edc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1EDCu;
        // 0x2a1ee0: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1edc) {
            ctx->pc = 0x2A2134u;
            goto label_2a2134;
        }
    }
    ctx->pc = 0x2A1EE4u;
    // 0x2a1ee4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1ee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1eec: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x2a1eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x2a1ef0: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x2a1ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a1ef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1EF4u;
    SET_GPR_U32(ctx, 31, 0x2A1EFCu);
    ctx->pc = 0x2A1EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1EF4u;
    // 0x2a1ef8: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1EF4u, 0x2A1EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1EFCu;
label_2a1efc:
    // 0x2a1efc: 0x27b50070  addiu       $s5, $sp, 0x70
    ctx->pc = 0x2a1efcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a1f00: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2A1F00u;
    {
        const bool branch_taken_0x2a1f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F00u;
        // 0x2a1f04: 0x27b400b0  addiu       $s4, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1f00) {
            ctx->pc = 0x2A1FB8u;
            goto label_2a1fb8;
        }
    }
    ctx->pc = 0x2A1F08u;
    // 0x2a1f08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1f0c: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a1f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a1f10: 0x8fa800d0  lw          $t0, 0xD0($sp)
    ctx->pc = 0x2a1f10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a1f14: 0x24a5c800  addiu       $a1, $a1, -0x3800
    ctx->pc = 0x2a1f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952960));
    // 0x2a1f18: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a1f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a1f1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f20: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1f24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f28: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1f28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1F2Cu;
    SET_GPR_U32(ctx, 31, 0x2A1F34u);
    ctx->pc = 0x2A1F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F2Cu;
    // 0x2a1f30: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1F2Cu, 0x2A1F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F34u;
label_2a1f34:
    // 0x2a1f34: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2A1F34u;
    {
        const bool branch_taken_0x2a1f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F34u;
        // 0x2a1f38: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1f34) {
            ctx->pc = 0x2A1FBCu;
            goto label_2a1fbc;
        }
    }
    ctx->pc = 0x2A1F3Cu;
    // 0x2a1f3c: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x2a1f3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a1f40: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a1f40u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a1f44: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a1f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2a1f48:
    // 0x2a1f48: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f50: 0x2445c470  addiu       $a1, $v0, -0x3B90
    ctx->pc = 0x2a1f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952048));
    // 0x2a1f54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f58: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x2a1f58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x2a1f5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1F5Cu;
    SET_GPR_U32(ctx, 31, 0x2A1F64u);
    ctx->pc = 0x2A1F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F5Cu;
    // 0x2a1f60: 0x27a800d8  addiu       $t0, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1F5Cu, 0x2A1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F64u;
label_2a1f64:
    // 0x2a1f64: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A1F64u;
    {
        const bool branch_taken_0x2a1f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F64u;
        // 0x2a1f68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1f64) {
            ctx->pc = 0x2A1FB8u;
            goto label_2a1fb8;
        }
    }
    ctx->pc = 0x2A1F6Cu;
    // 0x2a1f6c: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x2a1f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x2a1f70: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2a1f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a1f74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a1f74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f78: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A1F78u;
    SET_GPR_U32(ctx, 31, 0x2A1F80u);
    ctx->pc = 0x2A1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F78u;
    // 0x2a1f7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A1F78u, 0x2A1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F80u;
label_2a1f80:
    // 0x2a1f80: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1f84: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x2a1f84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2a1f88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a1f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f90: 0x2446c4a0  addiu       $a2, $v0, -0x3B60
    ctx->pc = 0x2a1f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952096));
    // 0x2a1f94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1F94u;
    SET_GPR_U32(ctx, 31, 0x2A1F9Cu);
    ctx->pc = 0x2A1F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F94u;
    // 0x2a1f98: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1F94u, 0x2A1F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F9Cu;
label_2a1f9c:
    // 0x2a1f9c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2a1f9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1fa0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a1fa4: 0x3b603  sra         $s6, $v1, 24
    ctx->pc = 0x2a1fa4u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a1fa8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x2a1fa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a1fac: 0x2ac20003  slti        $v0, $s6, 0x3
    ctx->pc = 0x2a1facu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a1fb0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2A1FB0u;
    {
        const bool branch_taken_0x2a1fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1FB0u;
        // 0x2a1fb4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1fb0) {
            ctx->pc = 0x2A1F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1f48;
        }
    }
    ctx->pc = 0x2A1FB8u;
label_2a1fb8:
    // 0x2a1fb8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a1fbc:
    // 0x2a1fbc: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x2a1fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2a1fc0: 0x2445c868  addiu       $a1, $v0, -0x3798
    ctx->pc = 0x2a1fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953064));
    // 0x2a1fc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a1fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1fc8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a1fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a1fcc: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a1fccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a1fd0: 0x2450d500  addiu       $s0, $v0, -0x2B00
    ctx->pc = 0x2a1fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a1fd4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1FD4u;
    SET_GPR_U32(ctx, 31, 0x2A1FDCu);
    ctx->pc = 0x2A1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FD4u;
    // 0x2a1fd8: 0x3c130100  lui         $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1FD4u, 0x2A1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FDCu;
label_2a1fdc:
    // 0x2a1fdc: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1fe0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a1fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1fe4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1FE4u;
    SET_GPR_U32(ctx, 31, 0x2A1FECu);
    ctx->pc = 0x2A1FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FE4u;
    // 0x2a1fe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1FE4u, 0x2A1FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FECu;
label_2a1fec:
    // 0x2a1fec: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a1fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a1ff0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a1ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ff4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1FF4u;
    SET_GPR_U32(ctx, 31, 0x2A1FFCu);
    ctx->pc = 0x2A1FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FF4u;
    // 0x2a1ff8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1FF4u, 0x2A1FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FFCu;
label_2a1ffc:
    // 0x2a1ffc: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2a1ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a2000: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2004: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2004u;
    SET_GPR_U32(ctx, 31, 0x2A200Cu);
    ctx->pc = 0x2A2008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2004u;
    // 0x2a2008: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2004u, 0x2A200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A200Cu;
label_2a200c:
    // 0x2a200c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a200cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2010: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2014: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2014u;
    SET_GPR_U32(ctx, 31, 0x2A201Cu);
    ctx->pc = 0x2A2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2014u;
    // 0x2a2018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2014u, 0x2A201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A201Cu;
label_2a201c:
    // 0x2a201c: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a201cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a2020: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2024: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2024u;
    SET_GPR_U32(ctx, 31, 0x2A202Cu);
    ctx->pc = 0x2A2028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2024u;
    // 0x2a2028: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2024u, 0x2A202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A202Cu;
label_2a202c:
    // 0x2a202c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a202cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a2030: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2034: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2034u;
    SET_GPR_U32(ctx, 31, 0x2A203Cu);
    ctx->pc = 0x2A2038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2034u;
    // 0x2a2038: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2034u, 0x2A203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A203Cu;
label_2a203c:
    // 0x2a203c: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x2a203cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a2040: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2044: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2044u;
    SET_GPR_U32(ctx, 31, 0x2A204Cu);
    ctx->pc = 0x2A2048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2044u;
    // 0x2a2048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2044u, 0x2A204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A204Cu;
label_2a204c:
    // 0x2a204c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a204cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2050: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a2050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2054: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A2054u;
    SET_GPR_U32(ctx, 31, 0x2A205Cu);
    ctx->pc = 0x2A2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2054u;
    // 0x2a2058: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A2054u, 0x2A205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A205Cu;
label_2a205c:
    // 0x2a205c: 0x8f84fd7c  lw          $a0, -0x284($gp)
    ctx->pc = 0x2a205cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a2060: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2064: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2A2064u;
    SET_GPR_U32(ctx, 31, 0x2A206Cu);
    ctx->pc = 0x2A2068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2064u;
    // 0x2a2068: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2A2064u, 0x2A206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A206Cu;
label_2a206c:
    // 0x2a206c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a206cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a2070: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a2070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a2074: 0x2446d628  addiu       $a2, $v0, -0x29D8
    ctx->pc = 0x2a2074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956584));
    // 0x2a2078: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2a2078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a207c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2a207cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2080: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2080u;
    SET_GPR_U32(ctx, 31, 0x2A2088u);
    ctx->pc = 0x2A2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2080u;
    // 0x2a2084: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2080u, 0x2A2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2088u;
label_2a2088:
    // 0x2a2088: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a2088u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a208c: 0x0  nop
    ctx->pc = 0x2a208cu;
    // NOP
label_2a2090:
    // 0x2a2090: 0x76102a  slt         $v0, $v1, $s6
    ctx->pc = 0x2a2090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2a2094: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2A2094u;
    {
        const bool branch_taken_0x2a2094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2094u;
        // 0x2a2098: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2094) {
            ctx->pc = 0x2A20ECu;
            goto label_2a20ec;
        }
    }
    ctx->pc = 0x2A209Cu;
    // 0x2a209c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A209Cu;
    {
        const bool branch_taken_0x2a209c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A209Cu;
        // 0x2a20a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a209c) {
            ctx->pc = 0x2A20B0u;
            goto label_2a20b0;
        }
    }
    ctx->pc = 0x2A20A4u;
    // 0x2a20a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a20a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a20a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A20A8u;
    {
        const bool branch_taken_0x2a20a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A20ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20A8u;
        // 0x2a20ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20a8) {
            ctx->pc = 0x2A20C0u;
            goto label_2a20c0;
        }
    }
    ctx->pc = 0x2A20B0u;
label_2a20b0:
    // 0x2a20b0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A20B0u;
    {
        const bool branch_taken_0x2a20b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20B0u;
        // 0x2a20b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20b0) {
            ctx->pc = 0x2A20D0u;
            goto label_2a20d0;
        }
    }
    ctx->pc = 0x2A20B8u;
    // 0x2a20b8: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a20b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a20bc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2a20bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2a20c0:
    // 0x2a20c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A20C0u;
    SET_GPR_U32(ctx, 31, 0x2A20C8u);
    ctx->pc = 0x2A20C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A20C0u;
    // 0x2a20c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A20C0u, 0x2A20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A20C8u;
label_2a20c8:
    // 0x2a20c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A20C8u;
    {
        const bool branch_taken_0x2a20c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20C8u;
        // 0x2a20cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20c8) {
            ctx->pc = 0x2A20ECu;
            goto label_2a20ec;
        }
    }
    ctx->pc = 0x2A20D0u;
label_2a20d0:
    // 0x2a20d0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A20D0u;
    {
        const bool branch_taken_0x2a20d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20D0u;
        // 0x2a20d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20d0) {
            ctx->pc = 0x2A20ECu;
            goto label_2a20ec;
        }
    }
    ctx->pc = 0x2A20D8u;
    // 0x2a20d8: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a20d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a20dc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2a20dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a20e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A20E0u;
    SET_GPR_U32(ctx, 31, 0x2A20E8u);
    ctx->pc = 0x2A20E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A20E0u;
    // 0x2a20e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A20E0u, 0x2A20E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A20E8u;
label_2a20e8:
    // 0x2a20e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2a20e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2a20ec:
    // 0x2a20ec: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a20ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a20f0: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x2a20f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a20f4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2A20F4u;
    {
        const bool branch_taken_0x2a20f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A20F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20F4u;
        // 0x2a20f8: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20f4) {
            ctx->pc = 0x2A2090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a2090;
        }
    }
    ctx->pc = 0x2A20FCu;
    // 0x2a20fc: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A20FCu;
    {
        const bool branch_taken_0x2a20fc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20FCu;
        // 0x2a2100: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20fc) {
            ctx->pc = 0x2A211Cu;
            goto label_2a211c;
        }
    }
    ctx->pc = 0x2A2104u;
    // 0x2a2104: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2108: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a210c: 0x24a5c878  addiu       $a1, $a1, -0x3788
    ctx->pc = 0x2a210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953080));
    // 0x2a2110: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2110u;
    SET_GPR_U32(ctx, 31, 0x2A2118u);
    ctx->pc = 0x2A2114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2110u;
    // 0x2a2114: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2110u, 0x2A2118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2118u;
label_2a2118:
    // 0x2a2118: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a2118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a211c:
    // 0x2a211c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2A211Cu;
    {
        const bool branch_taken_0x2a211c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A211Cu;
        // 0x2a2120: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a211c) {
            ctx->pc = 0x2A21C8u;
            goto label_2a21c8;
        }
    }
    ctx->pc = 0x2A2124u;
    // 0x2a2124: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A2124u;
    SET_GPR_U32(ctx, 31, 0x2A212Cu);
    ctx->pc = 0x2A2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2124u;
    // 0x2a2128: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A2124u, 0x2A212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A212Cu;
label_2a212c:
    // 0x2a212c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A212Cu;
    {
        const bool branch_taken_0x2a212c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A212Cu;
        // 0x2a2130: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a212c) {
            ctx->pc = 0x2A21C8u;
            goto label_2a21c8;
        }
    }
    ctx->pc = 0x2A2134u;
label_2a2134:
    // 0x2a2134: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x2a2134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2a2138: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a213c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a213cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2140: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2140u;
    SET_GPR_U32(ctx, 31, 0x2A2148u);
    ctx->pc = 0x2A2144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2140u;
    // 0x2a2144: 0x24a5c868  addiu       $a1, $a1, -0x3798 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2140u, 0x2A2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2148u;
label_2a2148:
    // 0x2a2148: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a2148u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a214c: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a214cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a2150: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a2150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a2154: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2158: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2158u;
    SET_GPR_U32(ctx, 31, 0x2A2160u);
    ctx->pc = 0x2A215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2158u;
    // 0x2a215c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2158u, 0x2A2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2160u;
label_2a2160:
    // 0x2a2160: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a2160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a2164: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a216c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A216Cu;
    SET_GPR_U32(ctx, 31, 0x2A2174u);
    ctx->pc = 0x2A2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A216Cu;
    // 0x2a2170: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A216Cu, 0x2A2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2174u;
label_2a2174:
    // 0x2a2174: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2a2174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a2178: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a217c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A217Cu;
    SET_GPR_U32(ctx, 31, 0x2A2184u);
    ctx->pc = 0x2A2180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A217Cu;
    // 0x2a2180: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A217Cu, 0x2A2184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2184u;
label_2a2184:
    // 0x2a2184: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2188: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a218c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A218Cu;
    SET_GPR_U32(ctx, 31, 0x2A2194u);
    ctx->pc = 0x2A2190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A218Cu;
    // 0x2a2190: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A218Cu, 0x2A2194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2194u;
label_2a2194:
    // 0x2a2194: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a2194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a2198: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a219c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A219Cu;
    SET_GPR_U32(ctx, 31, 0x2A21A4u);
    ctx->pc = 0x2A21A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A219Cu;
    // 0x2a21a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A219Cu, 0x2A21A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A21A4u;
label_2a21a4:
    // 0x2a21a4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a21a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a21a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a21a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a21ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A21ACu;
    SET_GPR_U32(ctx, 31, 0x2A21B4u);
    ctx->pc = 0x2A21B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A21ACu;
    // 0x2a21b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A21ACu, 0x2A21B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A21B4u;
label_2a21b4:
    // 0x2a21b4: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x2a21b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a21b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a21b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a21bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A21BCu;
    SET_GPR_U32(ctx, 31, 0x2A21C4u);
    ctx->pc = 0x2A21C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A21BCu;
    // 0x2a21c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A21BCu, 0x2A21C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A21C4u;
label_2a21c4:
    // 0x2a21c4: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x2a21c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_2a21c8:
    // 0x2a21c8: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x2a21c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a21cc: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x2a21ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a21d0: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x2a21d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a21d4: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x2a21d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a21d8: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x2a21d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a21dc: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x2a21dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a21e0: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x2a21e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a21e4: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x2a21e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a21e8: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2a21e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a21ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2A21ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A21ECu;
        // 0x2a21f0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A21ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A21F4u;
}
