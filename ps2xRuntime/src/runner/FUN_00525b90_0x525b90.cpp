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

// Function: FUN_00525b90
// Address: 0x525b90 - 0x525f48
void FUN_00525b90_0x525b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00525b90_0x525b90");
#endif

    switch (ctx->pc) {
        case 0x525bd4u: goto label_525bd4;
        case 0x525bdcu: goto label_525bdc;
        case 0x525c5cu: goto label_525c5c;
        case 0x525c6cu: goto label_525c6c;
        case 0x525cb4u: goto label_525cb4;
        case 0x525cd0u: goto label_525cd0;
        case 0x525d28u: goto label_525d28;
        case 0x525d3cu: goto label_525d3c;
        case 0x525d84u: goto label_525d84;
        case 0x525e1cu: goto label_525e1c;
        case 0x525e34u: goto label_525e34;
        case 0x525e60u: goto label_525e60;
        case 0x525ef0u: goto label_525ef0;
        default: break;
    }

    ctx->pc = 0x525b90u;

    // 0x525b90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x525b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x525b94: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x525b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x525b98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x525b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x525b9c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x525b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x525ba0: 0x2450b378  addiu       $s0, $v0, -0x4C88
    ctx->pc = 0x525ba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x525ba4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x525ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x525ba8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x525ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x525bac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x525bacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525bb0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x525bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x525bb4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x525bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x525bb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x525bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x525bbc: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x525bbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x525bc0: 0x86030082  lh          $v1, 0x82($s0)
    ctx->pc = 0x525bc0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x525bc4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x525BC4u;
    {
        const bool branch_taken_0x525bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x525BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525BC4u;
        // 0x525bc8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525bc4) {
            ctx->pc = 0x525BF0u;
            goto label_525bf0;
        }
    }
    ctx->pc = 0x525BCCu;
    // 0x525bcc: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x525BCCu;
    SET_GPR_U32(ctx, 31, 0x525BD4u);
    ctx->pc = 0x525BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525BCCu;
    // 0x525bd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x525BCCu, 0x525BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525BD4u;
label_525bd4:
    // 0x525bd4: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x525BD4u;
    SET_GPR_U32(ctx, 31, 0x525BDCu);
    ctx->pc = 0x525BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525BD4u;
    // 0x525bd8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x525BD4u, 0x525BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525BDCu;
label_525bdc:
    // 0x525bdc: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x525bdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x525be0: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x525be0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x525be4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525be4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525be8: 0x0  nop
    ctx->pc = 0x525be8u;
    // NOP
    // 0x525bec: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x525becu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
label_525bf0:
    // 0x525bf0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x525bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x525bf4: 0x8c637574  lw          $v1, 0x7574($v1)
    ctx->pc = 0x525bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907574u));
    // 0x525bf8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x525bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x525bfc: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x525BFCu;
    {
        const bool branch_taken_0x525bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x525C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525BFCu;
        // 0x525c00: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525bfc) {
            ctx->pc = 0x525F24u;
            goto label_525f24;
        }
    }
    ctx->pc = 0x525C04u;
    // 0x525c04: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x525c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x525c08: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x525c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x525c0c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x525c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x525c10: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x525c10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x525c14: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x525c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525c18: 0x24a724b0  addiu       $a3, $a1, 0x24B0
    ctx->pc = 0x525c18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 9392));
    // 0x525c1c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x525c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x525c20: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x525c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x525c24: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x525c24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8B24B8u));
    // 0x525c28: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x525c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x525c2c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x525c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x525c30: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x525c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x525c34: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x525C34u;
    {
        const bool branch_taken_0x525c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x525C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525C34u;
        // 0x525c38: 0x3c130088  lui         $s3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525c34) {
            ctx->pc = 0x525CD0u;
            goto label_525cd0;
        }
    }
    ctx->pc = 0x525C3Cu;
    // 0x525c3c: 0x26627ca0  addiu       $v0, $s3, 0x7CA0
    ctx->pc = 0x525c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 31904));
    // 0x525c40: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x525c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
    // 0x525c44: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x525C44u;
    {
        const bool branch_taken_0x525c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x525C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525C44u;
        // 0x525c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525c44) {
            ctx->pc = 0x525C64u;
            goto label_525c64;
        }
    }
    ctx->pc = 0x525C4Cu;
    // 0x525c4c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x525C4Cu;
    {
        const bool branch_taken_0x525c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x525C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525C4Cu;
        // 0x525c50: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525c4c) {
            ctx->pc = 0x525CC8u;
            goto label_525cc8;
        }
    }
    ctx->pc = 0x525C54u;
    // 0x525c54: 0xc1059c6  jal         func_416718
    ctx->pc = 0x525C54u;
    SET_GPR_U32(ctx, 31, 0x525C5Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x525C54u, 0x525C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525C5Cu;
label_525c5c:
    // 0x525c5c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x525C5Cu;
    {
        const bool branch_taken_0x525c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x525C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525C5Cu;
        // 0x525c60: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525c5c) {
            ctx->pc = 0x525CC8u;
            goto label_525cc8;
        }
    }
    ctx->pc = 0x525C64u;
label_525c64:
    // 0x525c64: 0xc164b72  jal         func_592DC8
    ctx->pc = 0x525C64u;
    SET_GPR_U32(ctx, 31, 0x525C6Cu);
    ctx->pc = 0x592DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DC8u, 0x525C64u, 0x525C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525C6Cu;
label_525c6c:
    // 0x525c6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x525c6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525c70: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x525C70u;
    {
        const bool branch_taken_0x525c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x525C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525C70u;
        // 0x525c74: 0xae030084  sw          $v1, 0x84($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525c70) {
            ctx->pc = 0x525CD0u;
            goto label_525cd0;
        }
    }
    ctx->pc = 0x525C78u;
    // 0x525c78: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x525c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x525c7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x525c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x525c80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x525c84: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x525c84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x525c88: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x525c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x525c8c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x525c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x525c90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525c90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525c94: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x525c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525c98: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x525c98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x525c9c: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x525c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525ca0: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x525ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x525ca4: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x525ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525ca8: 0xa0440032  sb          $a0, 0x32($v0)
    ctx->pc = 0x525ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 4));
    // 0x525cac: 0xc164ca8  jal         func_5932A0
    ctx->pc = 0x525CACu;
    SET_GPR_U32(ctx, 31, 0x525CB4u);
    ctx->pc = 0x525CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525CACu;
    // 0x525cb0: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5932A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5932A0u, 0x525CACu, 0x525CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525CB4u;
label_525cb4:
    // 0x525cb4: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x525cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525cb8: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x525cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x525cbc: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x525cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525cc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x525CC0u;
    {
        const bool branch_taken_0x525cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525CC0u;
        // 0x525cc4: 0xa0400033  sb          $zero, 0x33($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525cc0) {
            ctx->pc = 0x525CD0u;
            goto label_525cd0;
        }
    }
    ctx->pc = 0x525CC8u;
label_525cc8:
    // 0x525cc8: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x525CC8u;
    SET_GPR_U32(ctx, 31, 0x525CD0u);
    ctx->pc = 0x525CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525CC8u;
    // 0x525ccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x525CC8u, 0x525CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525CD0u;
label_525cd0:
    // 0x525cd0: 0x86430ba0  lh          $v1, 0xBA0($s2)
    ctx->pc = 0x525cd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x525cd4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x525cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x525cd8: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x525cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x525cdc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x525cdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x525ce0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x525ce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x525ce4: 0x34421111  ori         $v0, $v0, 0x1111
    ctx->pc = 0x525ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    // 0x525ce8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x525ce8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525cec: 0x0  nop
    ctx->pc = 0x525cecu;
    // NOP
    // 0x525cf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x525cf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x525cf4: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x525cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x525cf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x525cfc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x525cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x525d00: 0x8c637574  lw          $v1, 0x7574($v1)
    ctx->pc = 0x525d00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907574u));
    // 0x525d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x525d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525d08: 0x2690b378  addiu       $s0, $s4, -0x4C88
    ctx->pc = 0x525d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
    // 0x525d0c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x525d0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x525d10: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x525d10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x525d14: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x525d14u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x525d18: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x525d18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x525d1c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x525d1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x525d20: 0xc165096  jal         func_594258
    ctx->pc = 0x525D20u;
    SET_GPR_U32(ctx, 31, 0x525D28u);
    ctx->pc = 0x525D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525D20u;
    // 0x525d24: 0xa4620024  sh          $v0, 0x24($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594258u, 0x525D20u, 0x525D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525D28u;
label_525d28:
    // 0x525d28: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x525d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525d2c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x525D2Cu;
    {
        const bool branch_taken_0x525d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x525D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525D2Cu;
        // 0x525d30: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525d2c) {
            ctx->pc = 0x525D84u;
            goto label_525d84;
        }
    }
    ctx->pc = 0x525D34u;
    // 0x525d34: 0xc18c8de  jal         func_632378
    ctx->pc = 0x525D34u;
    SET_GPR_U32(ctx, 31, 0x525D3Cu);
    ctx->pc = 0x525D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525D34u;
    // 0x525d38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x525D34u, 0x525D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525D3Cu;
label_525d3c:
    // 0x525d3c: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x525d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525d40: 0xac6200c4  sw          $v0, 0xC4($v1)
    ctx->pc = 0x525d40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 2));
    // 0x525d44: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x525d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525d48: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x525d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x525d4c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x525D4Cu;
    {
        const bool branch_taken_0x525d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x525d4c) {
            ctx->pc = 0x525D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x525D4Cu;
            // 0x525d50: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x525D6Cu;
            goto label_525d6c;
        }
    }
    ctx->pc = 0x525D54u;
    // 0x525d54: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x525d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x525d58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x525d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x525d5c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x525d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x525d60: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x525d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x525d64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x525D64u;
    {
        const bool branch_taken_0x525d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525D64u;
        // 0x525d68: 0xac830028  sw          $v1, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525d64) {
            ctx->pc = 0x525D84u;
            goto label_525d84;
        }
    }
    ctx->pc = 0x525D6Cu;
label_525d6c:
    // 0x525d6c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x525d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x525d70: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x525d70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x525d74: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x525d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525d78: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x525d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x525d7c: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x525D7Cu;
    SET_GPR_U32(ctx, 31, 0x525D84u);
    ctx->pc = 0x525D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525D7Cu;
    // 0x525d80: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x525D7Cu, 0x525D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525D84u;
label_525d84:
    // 0x525d84: 0x3c020055  lui         $v0, 0x55
    ctx->pc = 0x525d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
    // 0x525d88: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x525d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x525d8c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x525d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x525d90: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x525D90u;
    {
        const bool branch_taken_0x525d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x525D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525D90u;
        // 0x525d94: 0x3c0500aa  lui         $a1, 0xAA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)170 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525d90) {
            ctx->pc = 0x525DC4u;
            goto label_525dc4;
        }
    }
    ctx->pc = 0x525D98u;
    // 0x525d98: 0x3c020055  lui         $v0, 0x55
    ctx->pc = 0x525d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
    // 0x525d9c: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x525d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x525da0: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x525da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x525da4: 0x3c0300aa  lui         $v1, 0xAA
    ctx->pc = 0x525da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)170 << 16));
    // 0x525da8: 0x512023  subu        $a0, $v0, $s1
    ctx->pc = 0x525da8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x525dac: 0x34e75555  ori         $a3, $a3, 0x5555
    ctx->pc = 0x525dacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21845);
    // 0x525db0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x525db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x525db4: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x525db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x525db8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x525db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x525dbc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x525DBCu;
    {
        const bool branch_taken_0x525dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525DBCu;
        // 0x525dc0: 0x62380b  movn        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525dbc) {
            ctx->pc = 0x525DF8u;
            goto label_525df8;
        }
    }
    ctx->pc = 0x525DC4u;
label_525dc4:
    // 0x525dc4: 0x34a5aaab  ori         $a1, $a1, 0xAAAB
    ctx->pc = 0x525dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43691);
    // 0x525dc8: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x525dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x525dcc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x525DCCu;
    {
        const bool branch_taken_0x525dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x525DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525DCCu;
        // 0x525dd0: 0x3c020155  lui         $v0, 0x155 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)341 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525dcc) {
            ctx->pc = 0x525DF4u;
            goto label_525df4;
        }
    }
    ctx->pc = 0x525DD4u;
    // 0x525dd4: 0x2251823  subu        $v1, $s1, $a1
    ctx->pc = 0x525dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x525dd8: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x525dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x525ddc: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x525ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x525de0: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x525de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x525de4: 0x34e75555  ori         $a3, $a3, 0x5555
    ctx->pc = 0x525de4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21845);
    // 0x525de8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x525de8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x525dec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x525DECu;
    {
        const bool branch_taken_0x525dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525DECu;
        // 0x525df0: 0xa3380b  movn        $a3, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525dec) {
            ctx->pc = 0x525DF8u;
            goto label_525df8;
        }
    }
    ctx->pc = 0x525DF4u;
label_525df4:
    // 0x525df4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x525df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_525df8:
    // 0x525df8: 0x2690b378  addiu       $s0, $s4, -0x4C88
    ctx->pc = 0x525df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
    // 0x525dfc: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x525dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x525e00: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x525e00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x525e04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x525e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x525e08: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x525e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x525e0c: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x525e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x525e10: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x525e10u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x525e14: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x525E14u;
    SET_GPR_U32(ctx, 31, 0x525E1Cu);
    ctx->pc = 0x525E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525E14u;
    // 0x525e18: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x525E14u, 0x525E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525E1Cu;
label_525e1c:
    // 0x525e1c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x525e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x525e20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x525e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525e24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x525e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525e28: 0xae060044  sw          $a2, 0x44($s0)
    ctx->pc = 0x525e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 6));
    // 0x525e2c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x525E2Cu;
    SET_GPR_U32(ctx, 31, 0x525E34u);
    ctx->pc = 0x525E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525E2Cu;
    // 0x525e30: 0x63023  negu        $a2, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x525E2Cu, 0x525E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525E34u;
label_525e34:
    // 0x525e34: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x525e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x525e38: 0x26637ca0  addiu       $v1, $s3, 0x7CA0
    ctx->pc = 0x525e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 31904));
    // 0x525e3c: 0x24422bd8  addiu       $v0, $v0, 0x2BD8
    ctx->pc = 0x525e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11224));
    // 0x525e40: 0x9064008d  lbu         $a0, 0x8D($v1)
    ctx->pc = 0x525e40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 141)));
    // 0x525e44: 0xc44000b0  lwc1        $f0, 0xB0($v0)
    ctx->pc = 0x525e44u;
    { uint32_t bits = FAST_READ32(0x8B2C88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x525e48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x525e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x525e4c: 0xc45400ac  lwc1        $f20, 0xAC($v0)
    ctx->pc = 0x525e4cu;
    { uint32_t bits = FAST_READ32(0x8B2C84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x525e50: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x525E50u;
    {
        const bool branch_taken_0x525e50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x525E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525E50u;
        // 0x525e54: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x525e50) {
            ctx->pc = 0x525E90u;
            goto label_525e90;
        }
    }
    ctx->pc = 0x525E58u;
    // 0x525e58: 0xc1059c6  jal         func_416718
    ctx->pc = 0x525E58u;
    SET_GPR_U32(ctx, 31, 0x525E60u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x525E58u, 0x525E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525E60u;
label_525e60:
    // 0x525e60: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x525E60u;
    {
        const bool branch_taken_0x525e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x525e60) {
            ctx->pc = 0x525E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x525E60u;
            // 0x525e64: 0x86440ba0  lh          $a0, 0xBA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x525E94u;
            goto label_525e94;
        }
    }
    ctx->pc = 0x525E68u;
    // 0x525e68: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x525e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x525e6c: 0x3c014019  lui         $at, 0x4019
    ctx->pc = 0x525e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16409 << 16));
    // 0x525e70: 0x34219999  ori         $at, $at, 0x9999
    ctx->pc = 0x525e70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39321);
    // 0x525e74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x525e78: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x525e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x525e7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x525e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x525e80: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x525e80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x525e84: 0x4602a501  sub.s       $f20, $f20, $f2
    ctx->pc = 0x525e84u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x525e88: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x525E88u;
    {
        const bool branch_taken_0x525e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525E88u;
        // 0x525e8c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x525e88) {
            ctx->pc = 0x525EE0u;
            goto label_525ee0;
        }
    }
    ctx->pc = 0x525E90u;
label_525e90:
    // 0x525e90: 0x86440ba0  lh          $a0, 0xBA0($s2)
    ctx->pc = 0x525e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
label_525e94:
    // 0x525e94: 0x288200ce  slti        $v0, $a0, 0xCE
    ctx->pc = 0x525e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)206) ? 1 : 0);
    // 0x525e98: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x525E98u;
    {
        const bool branch_taken_0x525e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x525e98) {
            ctx->pc = 0x525E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x525E98u;
            // 0x525e9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x525EE4u;
            goto label_525ee4;
        }
    }
    ctx->pc = 0x525EA0u;
    // 0x525ea0: 0x2482ff33  addiu       $v0, $a0, -0xCD
    ctx->pc = 0x525ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967091));
    // 0x525ea4: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x525ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x525ea8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x525ea8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x525eac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x525eacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x525eb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x525eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525eb4: 0x0  nop
    ctx->pc = 0x525eb4u;
    // NOP
    // 0x525eb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x525eb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x525ebc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x525ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x525ec0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x525ec0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x525ec4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x525ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x525ec8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x525ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525ecc: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x525eccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x525ed0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x525ed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x525ed4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x525ed4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x525ed8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x525ed8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x525edc: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x525edcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_525ee0:
    // 0x525ee0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x525ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_525ee4:
    // 0x525ee4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x525ee4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x525ee8: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x525EE8u;
    SET_GPR_U32(ctx, 31, 0x525EF0u);
    ctx->pc = 0x525EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525EE8u;
    // 0x525eec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x525EE8u, 0x525EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525EF0u;
label_525ef0:
    // 0x525ef0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x525ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525ef4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x525ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x525ef8: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x525ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x525efc: 0x2462b39c  addiu       $v0, $v1, -0x4C64
    ctx->pc = 0x525efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947740));
    // 0x525f00: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x525f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525f04: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x525f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x525f08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x525f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525f0c: 0xe461b39c  swc1        $f1, -0x4C64($v1)
    ctx->pc = 0x525f0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B39Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B39Cu, _value); } while (0); }
    // 0x525f10: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x525f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A8u, _value); } while (0); }
    // 0x525f14: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x525f14u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A0u, _value); } while (0); }
    // 0x525f18: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x525f18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A4u, _value); } while (0); }
    // 0x525f1c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x525f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3ACu, _value); } while (0); }
    // 0x525f20: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x525f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3B0u, _value); } while (0); }
label_525f24:
    // 0x525f24: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x525f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x525f28: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x525f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x525f2c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x525f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x525f30: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x525f30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x525f34: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x525f34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x525f38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x525f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x525f3c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x525f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x525f40: 0x3e00008  jr          $ra
    ctx->pc = 0x525F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525F40u;
        // 0x525f44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x525F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525F48u;
}
