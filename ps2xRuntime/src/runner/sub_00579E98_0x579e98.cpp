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

// Function: sub_00579E98
// Address: 0x579e98 - 0x57a040
void sub_00579E98_0x579e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579E98_0x579e98");
#endif

    switch (ctx->pc) {
        case 0x579f50u: goto label_579f50;
        case 0x579f58u: goto label_579f58;
        case 0x579f68u: goto label_579f68;
        case 0x579fb4u: goto label_579fb4;
        default: break;
    }

    ctx->pc = 0x579e98u;

    // 0x579e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x579e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x579e9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x579e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x579ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x579ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x579ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x579ea8: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x579ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x579eac: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x579EACu;
    {
        const bool branch_taken_0x579eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579EACu;
        // 0x579eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579eac) {
            ctx->pc = 0x579F48u;
            goto label_579f48;
        }
    }
    ctx->pc = 0x579EB4u;
    // 0x579eb4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x579eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x579eb8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x579eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x579ebc: 0x24427860  addiu       $v0, $v0, 0x7860
    ctx->pc = 0x579ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30816));
    // 0x579ec0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x579ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x579ec4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x579ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x579ec8: 0x800008  jr          $a0
    ctx->pc = 0x579EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x579ED0u: goto label_579ed0;
            case 0x579EE4u: goto label_579ee4;
            case 0x579EF8u: goto label_579ef8;
            case 0x579F0Cu: goto label_579f0c;
            case 0x579F20u: goto label_579f20;
            case 0x579F34u: goto label_579f34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579EC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x579ED0u;
label_579ed0:
    // 0x579ed0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579ed4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x579ed8: 0x24420460  addiu       $v0, $v0, 0x460
    ctx->pc = 0x579ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1120));
    // 0x579edc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x579EDCu;
    {
        const bool branch_taken_0x579edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579EDCu;
        // 0x579ee0: 0x2464ecf8  addiu       $a0, $v1, -0x1308 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579edc) {
            ctx->pc = 0x579F44u;
            goto label_579f44;
        }
    }
    ctx->pc = 0x579EE4u;
label_579ee4:
    // 0x579ee4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579ee8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x579eec: 0x244203f8  addiu       $v0, $v0, 0x3F8
    ctx->pc = 0x579eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1016));
    // 0x579ef0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x579EF0u;
    {
        const bool branch_taken_0x579ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579EF0u;
        // 0x579ef4: 0x2464f170  addiu       $a0, $v1, -0xE90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579ef0) {
            ctx->pc = 0x579F44u;
            goto label_579f44;
        }
    }
    ctx->pc = 0x579EF8u;
label_579ef8:
    // 0x579ef8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579efc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x579f00: 0x244203f8  addiu       $v0, $v0, 0x3F8
    ctx->pc = 0x579f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1016));
    // 0x579f04: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x579F04u;
    {
        const bool branch_taken_0x579f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579F04u;
        // 0x579f08: 0x2464f5e8  addiu       $a0, $v1, -0xA18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579f04) {
            ctx->pc = 0x579F44u;
            goto label_579f44;
        }
    }
    ctx->pc = 0x579F0Cu;
label_579f0c:
    // 0x579f0c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579f10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x579f14: 0x244203f8  addiu       $v0, $v0, 0x3F8
    ctx->pc = 0x579f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1016));
    // 0x579f18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x579F18u;
    {
        const bool branch_taken_0x579f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579F18u;
        // 0x579f1c: 0x2464fa60  addiu       $a0, $v1, -0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579f18) {
            ctx->pc = 0x579F44u;
            goto label_579f44;
        }
    }
    ctx->pc = 0x579F20u;
label_579f20:
    // 0x579f20: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579f24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x579f28: 0x244203f8  addiu       $v0, $v0, 0x3F8
    ctx->pc = 0x579f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1016));
    // 0x579f2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x579F2Cu;
    {
        const bool branch_taken_0x579f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579F2Cu;
        // 0x579f30: 0x2464fed8  addiu       $a0, $v1, -0x128 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579f2c) {
            ctx->pc = 0x579F44u;
            goto label_579f44;
        }
    }
    ctx->pc = 0x579F34u;
label_579f34:
    // 0x579f34: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579f38: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x579f3c: 0x244203f8  addiu       $v0, $v0, 0x3F8
    ctx->pc = 0x579f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1016));
    // 0x579f40: 0x24640350  addiu       $a0, $v1, 0x350
    ctx->pc = 0x579f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 848));
label_579f44:
    // 0x579f44: 0xaf829338  sw          $v0, -0x6CC8($gp)
    ctx->pc = 0x579f44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939448), GPR_U32(ctx, 2));
label_579f48:
    // 0x579f48: 0xc2065a4  jal         func_819690
    ctx->pc = 0x579F48u;
    SET_GPR_U32(ctx, 31, 0x579F50u);
    ctx->pc = 0x819690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819690u, 0x579F48u, 0x579F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579F50u;
label_579f50:
    // 0x579f50: 0xc184bae  jal         func_612EB8
    ctx->pc = 0x579F50u;
    SET_GPR_U32(ctx, 31, 0x579F58u);
    ctx->pc = 0x612EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EB8u, 0x579F50u, 0x579F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579F58u;
label_579f58:
    // 0x579f58: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x579F58u;
    {
        const bool branch_taken_0x579f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x579f58) {
            ctx->pc = 0x579F8Cu;
            goto label_579f8c;
        }
    }
    ctx->pc = 0x579F60u;
    // 0x579f60: 0xc184d56  jal         func_613558
    ctx->pc = 0x579F60u;
    SET_GPR_U32(ctx, 31, 0x579F68u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x579F60u, 0x579F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579F68u;
label_579f68:
    // 0x579f68: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x579f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x579f6c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x579f6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x579f70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x579f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x579f74: 0x0  nop
    ctx->pc = 0x579f74u;
    // NOP
    // 0x579f78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x579f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579f7c: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x579f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x579f80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579f84: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x579F84u;
    {
        const bool branch_taken_0x579f84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x579F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579F84u;
        // 0x579f88: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579f84) {
            ctx->pc = 0x579F98u;
            goto label_579f98;
        }
    }
    ctx->pc = 0x579F8Cu;
label_579f8c:
    // 0x579f8c: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x579f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x579f90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579f94: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_579f98:
    // 0x579f98: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x579f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x579f9c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579fa0: 0xe440f96c  swc1        $f0, -0x694($v0)
    ctx->pc = 0x579fa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85F96Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F96Cu, _value); } while (0); }
    // 0x579fa4: 0xe460f07c  swc1        $f0, -0xF84($v1)
    ctx->pc = 0x579fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294963324), bits); }
    // 0x579fa8: 0xe480f4f4  swc1        $f0, -0xB0C($a0)
    ctx->pc = 0x579fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85F4F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F4F4u, _value); } while (0); }
    // 0x579fac: 0xc15e812  jal         func_57A048
    ctx->pc = 0x579FACu;
    SET_GPR_U32(ctx, 31, 0x579FB4u);
    ctx->pc = 0x579FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579FACu;
    // 0x579fb0: 0xaf90933c  sw          $s0, -0x6CC4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939452), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A048u, 0x579FACu, 0x579FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579FB4u;
label_579fb4:
    // 0x579fb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x579fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x579FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579FBCu;
        // 0x579fc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579FC4u;
    // 0x579fc4: 0x0  nop
    ctx->pc = 0x579fc4u;
    // NOP
    // 0x579fc8: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x579fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x579fcc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x579FCCu;
    {
        const bool branch_taken_0x579fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579FCCu;
        // 0x579fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579fcc) {
            ctx->pc = 0x57A034u;
            goto label_57a034;
        }
    }
    ctx->pc = 0x579FD4u;
    // 0x579fd4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x579fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x579fd8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x579fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x579fdc: 0x24427880  addiu       $v0, $v0, 0x7880
    ctx->pc = 0x579fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30848));
    // 0x579fe0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x579fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x579fe4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x579fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x579fe8: 0x800008  jr          $a0
    ctx->pc = 0x579FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x579FF0u: goto label_579ff0;
            case 0x579FFCu: goto label_579ffc;
            case 0x57A008u: goto label_57a008;
            case 0x57A014u: goto label_57a014;
            case 0x57A020u: goto label_57a020;
            case 0x57A02Cu: goto label_57a02c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579FE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x579FF0u;
label_579ff0:
    // 0x579ff0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579ff4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x579FF4u;
    {
        const bool branch_taken_0x579ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579FF4u;
        // 0x579ff8: 0x2445ecf8  addiu       $a1, $v0, -0x1308 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579ff4) {
            ctx->pc = 0x57A034u;
            goto label_57a034;
        }
    }
    ctx->pc = 0x579FFCu;
label_579ffc:
    // 0x579ffc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57a000: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x57A000u;
    {
        const bool branch_taken_0x57a000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A000u;
        // 0x57a004: 0x2445f170  addiu       $a1, $v0, -0xE90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a000) {
            ctx->pc = 0x57A034u;
            goto label_57a034;
        }
    }
    ctx->pc = 0x57A008u;
label_57a008:
    // 0x57a008: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57a008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57a00c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x57A00Cu;
    {
        const bool branch_taken_0x57a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A00Cu;
        // 0x57a010: 0x2445f5e8  addiu       $a1, $v0, -0xA18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a00c) {
            ctx->pc = 0x57A034u;
            goto label_57a034;
        }
    }
    ctx->pc = 0x57A014u;
label_57a014:
    // 0x57a014: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57a014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57a018: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x57A018u;
    {
        const bool branch_taken_0x57a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A018u;
        // 0x57a01c: 0x2445fa60  addiu       $a1, $v0, -0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a018) {
            ctx->pc = 0x57A034u;
            goto label_57a034;
        }
    }
    ctx->pc = 0x57A020u;
label_57a020:
    // 0x57a020: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57a020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57a024: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x57A024u;
    {
        const bool branch_taken_0x57a024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A024u;
        // 0x57a028: 0x2445fed8  addiu       $a1, $v0, -0x128 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a024) {
            ctx->pc = 0x57A034u;
            goto label_57a034;
        }
    }
    ctx->pc = 0x57A02Cu;
label_57a02c:
    // 0x57a02c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57a030: 0x24450350  addiu       $a1, $v0, 0x350
    ctx->pc = 0x57a030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 848));
label_57a034:
    // 0x57a034: 0x3e00008  jr          $ra
    ctx->pc = 0x57A034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A034u;
        // 0x57a038: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A03Cu;
    // 0x57a03c: 0x0  nop
    ctx->pc = 0x57a03cu;
    // NOP
}
