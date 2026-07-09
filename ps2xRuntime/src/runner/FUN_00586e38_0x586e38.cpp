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

// Function: FUN_00586e38
// Address: 0x586e38 - 0x5870e0
void FUN_00586e38_0x586e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586e38_0x586e38");
#endif

    switch (ctx->pc) {
        case 0x586e90u: goto label_586e90;
        case 0x586eacu: goto label_586eac;
        case 0x586ebcu: goto label_586ebc;
        case 0x586ed0u: goto label_586ed0;
        case 0x586ee4u: goto label_586ee4;
        case 0x586f38u: goto label_586f38;
        case 0x586f44u: goto label_586f44;
        case 0x586f60u: goto label_586f60;
        case 0x586f6cu: goto label_586f6c;
        case 0x586f7cu: goto label_586f7c;
        case 0x586fa0u: goto label_586fa0;
        case 0x586fd4u: goto label_586fd4;
        case 0x586ffcu: goto label_586ffc;
        case 0x587008u: goto label_587008;
        case 0x58702cu: goto label_58702c;
        case 0x587038u: goto label_587038;
        case 0x587068u: goto label_587068;
        case 0x587084u: goto label_587084;
        case 0x587098u: goto label_587098;
        case 0x5870b0u: goto label_5870b0;
        default: break;
    }

    ctx->pc = 0x586e38u;

    // 0x586e38: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x586e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x586e3c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x586e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x586e40: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x586e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x586e44: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x586e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x586e48: 0x3c100085  lui         $s0, 0x85
    ctx->pc = 0x586e48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    // 0x586e4c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x586e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x586e50: 0x26102048  addiu       $s0, $s0, 0x2048
    ctx->pc = 0x586e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8264));
    // 0x586e54: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x586e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x586e58: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x586e58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586e5c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x586e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x586e60: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x586e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586e64: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x586e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x586e68: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x586e68u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586e6c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x586e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x586e70: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x586e70u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586e74: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x586e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x586e78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x586e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586e7c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x586e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x586e80: 0x24532038  addiu       $s3, $v0, 0x2038
    ctx->pc = 0x586e80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 8248));
    // 0x586e84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x586e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x586e88: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x586E88u;
    SET_GPR_U32(ctx, 31, 0x586E90u);
    ctx->pc = 0x586E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586E88u;
    // 0x586e8c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x586E88u, 0x586E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586E90u;
label_586e90:
    // 0x586e90: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x586e90u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x586e94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x586e94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586e98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x586e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586e9c: 0x2c2180a  movz        $v1, $s6, $v0
    ctx->pc = 0x586e9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 22));
    // 0x586ea0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x586ea0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586ea4: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x586EA4u;
    SET_GPR_U32(ctx, 31, 0x586EACu);
    ctx->pc = 0x586EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586EA4u;
    // 0x586ea8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x586EA4u, 0x586EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586EACu;
label_586eac:
    // 0x586eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x586eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586eb0: 0x2b00b  movn        $s6, $zero, $v0
    ctx->pc = 0x586eb0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    // 0x586eb4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x586EB4u;
    SET_GPR_U32(ctx, 31, 0x586EBCu);
    ctx->pc = 0x586EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586EB4u;
    // 0x586eb8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x586EB4u, 0x586EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586EBCu;
label_586ebc:
    // 0x586ebc: 0x2631d8f8  addiu       $s1, $s1, -0x2708
    ctx->pc = 0x586ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957304));
    // 0x586ec0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x586ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x586ec4: 0xac2227c8  sw          $v0, 0x27C8($at)
    ctx->pc = 0x586ec4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9127C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127C8u, _value); } while (0);
    // 0x586ec8: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x586EC8u;
    SET_GPR_U32(ctx, 31, 0x586ED0u);
    ctx->pc = 0x586ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586EC8u;
    // 0x586ecc: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x586EC8u, 0x586ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586ED0u;
label_586ed0:
    // 0x586ed0: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x586ED0u;
    {
        const bool branch_taken_0x586ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x586ed0) {
            ctx->pc = 0x586ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x586ED0u;
            // 0x586ed4: 0x3c050086  lui         $a1, 0x86 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x586F0Cu;
            goto label_586f0c;
        }
    }
    ctx->pc = 0x586ED8u;
    // 0x586ed8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x586ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586edc: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x586EDCu;
    SET_GPR_U32(ctx, 31, 0x586EE4u);
    ctx->pc = 0x586EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586EDCu;
    // 0x586ee0: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x586EDCu, 0x586EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586EE4u;
label_586ee4:
    // 0x586ee4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x586ee4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586ee8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x586ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x586eec: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x586eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x586ef0: 0x24c436e0  addiu       $a0, $a2, 0x36E0
    ctx->pc = 0x586ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 14048));
    // 0x586ef4: 0x24636c00  addiu       $v1, $v1, 0x6C00
    ctx->pc = 0x586ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27648));
    // 0x586ef8: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x586ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8636ECu));
    // 0x586efc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x586efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586f00: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x586f00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586f04: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x586F04u;
    {
        const bool branch_taken_0x586f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586F04u;
        // 0x586f08: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586f04) {
            ctx->pc = 0x586F2Cu;
            goto label_586f2c;
        }
    }
    ctx->pc = 0x586F0Cu;
label_586f0c:
    // 0x586f0c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x586f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x586f10: 0x24a336e0  addiu       $v1, $a1, 0x36E0
    ctx->pc = 0x586f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
    // 0x586f14: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x586f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x586f18: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x586f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x586f1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x586f1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586f20: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x586f20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x586f24: 0x8e3127c8  lw          $s1, 0x27C8($s1)
    ctx->pc = 0x586f24u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9127C8u));
    // 0x586f28: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x586f28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_586f2c:
    // 0x586f2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x586f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586f30: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x586F30u;
    SET_GPR_U32(ctx, 31, 0x586F38u);
    ctx->pc = 0x586F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586F30u;
    // 0x586f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x586F30u, 0x586F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586F38u;
label_586f38:
    // 0x586f38: 0x267036e0  addiu       $s0, $s3, 0x36E0
    ctx->pc = 0x586f38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 14048));
    // 0x586f3c: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x586F3Cu;
    SET_GPR_U32(ctx, 31, 0x586F44u);
    ctx->pc = 0x586F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586F3Cu;
    // 0x586f40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x586F3Cu, 0x586F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586F44u;
label_586f44:
    // 0x586f44: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x586f44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x586f48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x586f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586f4c: 0xaf8294f0  sw          $v0, -0x6B10($gp)
    ctx->pc = 0x586f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939888), GPR_U32(ctx, 2));
    // 0x586f50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x586f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586f54: 0x278894f0  addiu       $t0, $gp, -0x6B10
    ctx->pc = 0x586f54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x586f58: 0xc161b14  jal         func_586C50
    ctx->pc = 0x586F58u;
    SET_GPR_U32(ctx, 31, 0x586F60u);
    ctx->pc = 0x586F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586F58u;
    // 0x586f5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586C50u, 0x586F58u, 0x586F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586F60u;
label_586f60:
    // 0x586f60: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x586f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x586f64: 0xc161b8c  jal         func_586E30
    ctx->pc = 0x586F64u;
    SET_GPR_U32(ctx, 31, 0x586F6Cu);
    ctx->pc = 0x586F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586F64u;
    // 0x586f68: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586E30u, 0x586F64u, 0x586F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586F6Cu;
label_586f6c:
    // 0x586f6c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x586f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x586f70: 0x2462d8f8  addiu       $v0, $v1, -0x2708
    ctx->pc = 0x586f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957304));
    // 0x586f74: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x586F74u;
    SET_GPR_U32(ctx, 31, 0x586F7Cu);
    ctx->pc = 0x586F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586F74u;
    // 0x586f78: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x586F74u, 0x586F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586F7Cu;
label_586f7c:
    // 0x586f7c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x586F7Cu;
    {
        const bool branch_taken_0x586f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x586f7c) {
            ctx->pc = 0x586FB8u;
            goto label_586fb8;
        }
    }
    ctx->pc = 0x586F84u;
    // 0x586f84: 0x56800008  bnel        $s4, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x586F84u;
    {
        const bool branch_taken_0x586f84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x586f84) {
            ctx->pc = 0x586F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x586F84u;
            // 0x586f88: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x586FA8u;
            goto label_586fa8;
        }
    }
    ctx->pc = 0x586F8Cu;
    // 0x586f8c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x586f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x586f90: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x586f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x586f94: 0x24442038  addiu       $a0, $v0, 0x2038
    ctx->pc = 0x586f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8248));
    // 0x586f98: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x586F98u;
    SET_GPR_U32(ctx, 31, 0x586FA0u);
    ctx->pc = 0x586F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586F98u;
    // 0x586f9c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x586F98u, 0x586FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586FA0u;
label_586fa0:
    // 0x586fa0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x586fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586fa4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x586fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_586fa8:
    // 0x586fa8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x586fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x586fac: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x586facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x586fb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x586FB0u;
    {
        const bool branch_taken_0x586fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586FB0u;
        // 0x586fb4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586fb0) {
            ctx->pc = 0x586FF0u;
            goto label_586ff0;
        }
    }
    ctx->pc = 0x586FB8u;
label_586fb8:
    // 0x586fb8: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x586FB8u;
    {
        const bool branch_taken_0x586fb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x586FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586FB8u;
        // 0x586fbc: 0x266236e0  addiu       $v0, $s3, 0x36E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 14048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586fb8) {
            ctx->pc = 0x586FD8u;
            goto label_586fd8;
        }
    }
    ctx->pc = 0x586FC0u;
    // 0x586fc0: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x586FC0u;
    {
        const bool branch_taken_0x586fc0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x586FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586FC0u;
        // 0x586fc4: 0x3c03008c  lui         $v1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586fc0) {
            ctx->pc = 0x586FDCu;
            goto label_586fdc;
        }
    }
    ctx->pc = 0x586FC8u;
    // 0x586fc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x586fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586fcc: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x586FCCu;
    SET_GPR_U32(ctx, 31, 0x586FD4u);
    ctx->pc = 0x586FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586FCCu;
    // 0x586fd0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x586FCCu, 0x586FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586FD4u;
label_586fd4:
    // 0x586fd4: 0x266236e0  addiu       $v0, $s3, 0x36E0
    ctx->pc = 0x586fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 14048));
label_586fd8:
    // 0x586fd8: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x586fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_586fdc:
    // 0x586fdc: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x586fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x586fe0: 0x246382d8  addiu       $v1, $v1, -0x7D28
    ctx->pc = 0x586fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x586fe4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x586fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x586fe8: 0x8e3127c8  lw          $s1, 0x27C8($s1)
    ctx->pc = 0x586fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9127C8u));
    // 0x586fec: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x586fecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_586ff0:
    // 0x586ff0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x586ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586ff4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x586FF4u;
    SET_GPR_U32(ctx, 31, 0x586FFCu);
    ctx->pc = 0x586FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586FF4u;
    // 0x586ff8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x586FF4u, 0x586FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586FFCu;
label_586ffc:
    // 0x586ffc: 0x267036e0  addiu       $s0, $s3, 0x36E0
    ctx->pc = 0x586ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 14048));
    // 0x587000: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x587000u;
    SET_GPR_U32(ctx, 31, 0x587008u);
    ctx->pc = 0x587004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587000u;
    // 0x587004: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x587000u, 0x587008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587008u;
label_587008:
    // 0x587008: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x587008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x58700c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58700cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587010: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x587010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x587014: 0xac226c64  sw          $v0, 0x6C64($at)
    ctx->pc = 0x587014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906C64u, _value); } while (0);
    // 0x587018: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x587018u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x58701c: 0x25086c64  addiu       $t0, $t0, 0x6C64
    ctx->pc = 0x58701cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 27748));
    // 0x587020: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x587020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587024: 0xc161b14  jal         func_586C50
    ctx->pc = 0x587024u;
    SET_GPR_U32(ctx, 31, 0x58702Cu);
    ctx->pc = 0x587028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587024u;
    // 0x587028: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586C50u, 0x587024u, 0x58702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58702Cu;
label_58702c:
    // 0x58702c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x58702cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x587030: 0xc161b8c  jal         func_586E30
    ctx->pc = 0x587030u;
    SET_GPR_U32(ctx, 31, 0x587038u);
    ctx->pc = 0x587034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587030u;
    // 0x587034: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586E30u, 0x587030u, 0x587038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587038u;
label_587038:
    // 0x587038: 0x240702c6  addiu       $a3, $zero, 0x2C6
    ctx->pc = 0x587038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 710));
    // 0x58703c: 0x2a4302c7  slti        $v1, $s2, 0x2C7
    ctx->pc = 0x58703cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)711) ? 1 : 0);
    // 0x587040: 0xe3900a  movz        $s2, $a3, $v1
    ctx->pc = 0x587040u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 7));
    // 0x587044: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x587044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x587048: 0x8c8427c8  lw          $a0, 0x27C8($a0)
    ctx->pc = 0x587048u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C8u));
    // 0x58704c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x58704cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x587050: 0x2bc202c7  slti        $v0, $fp, 0x2C7
    ctx->pc = 0x587050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)711) ? 1 : 0);
    // 0x587054: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x587054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587058: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x587058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58705c: 0x3c2280b  movn        $a1, $fp, $v0
    ctx->pc = 0x58705cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 30));
    // 0x587060: 0xc161b14  jal         func_586C50
    ctx->pc = 0x587060u;
    SET_GPR_U32(ctx, 31, 0x587068u);
    ctx->pc = 0x587064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587060u;
    // 0x587064: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586C50u, 0x587060u, 0x587068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587068u;
label_587068:
    // 0x587068: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x587068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x58706c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58706cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587070: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x587070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x587074: 0x8c8427c8  lw          $a0, 0x27C8($a0)
    ctx->pc = 0x587074u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C8u));
    // 0x587078: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x587078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58707c: 0xc161b14  jal         func_586C50
    ctx->pc = 0x58707Cu;
    SET_GPR_U32(ctx, 31, 0x587084u);
    ctx->pc = 0x587080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58707Cu;
    // 0x587080: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586C50u, 0x58707Cu, 0x587084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587084u;
label_587084:
    // 0x587084: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x587084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x587088: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x587088u;
    {
        const bool branch_taken_0x587088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x587088) {
            ctx->pc = 0x587098u;
            goto label_587098;
        }
    }
    ctx->pc = 0x587090u;
    // 0x587090: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x587090u;
    SET_GPR_U32(ctx, 31, 0x587098u);
    ctx->pc = 0x587094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587090u;
    // 0x587094: 0x8f845058  lw          $a0, 0x5058($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x587090u, 0x587098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587098u;
label_587098:
    // 0x587098: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x587098u;
    {
        const bool branch_taken_0x587098 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x58709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587098u;
        // 0x58709c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587098) {
            ctx->pc = 0x5870B4u;
            goto label_5870b4;
        }
    }
    ctx->pc = 0x5870A0u;
    // 0x5870a0: 0x52c00005  beql        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5870A0u;
    {
        const bool branch_taken_0x5870a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x5870a0) {
            ctx->pc = 0x5870A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5870A0u;
            // 0x5870a4: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5870B8u;
            goto label_5870b8;
        }
    }
    ctx->pc = 0x5870A8u;
    // 0x5870a8: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x5870A8u;
    SET_GPR_U32(ctx, 31, 0x5870B0u);
    ctx->pc = 0x5870ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5870A8u;
    // 0x5870ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x5870A8u, 0x5870B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5870B0u;
label_5870b0:
    // 0x5870b0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5870b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5870b4:
    // 0x5870b4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5870b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5870b8:
    // 0x5870b8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5870b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5870bc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5870bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5870c0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5870c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5870c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5870c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5870c8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5870c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5870cc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5870ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5870d0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5870d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5870d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5870d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5870d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5870D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5870DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5870D8u;
        // 0x5870dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5870D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5870E0u;
}
