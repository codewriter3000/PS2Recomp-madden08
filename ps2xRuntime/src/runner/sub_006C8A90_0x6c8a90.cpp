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

// Function: sub_006C8A90
// Address: 0x6c8a90 - 0x6c90e0
void sub_006C8A90_0x6c8a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C8A90_0x6c8a90");
#endif

    switch (ctx->pc) {
        case 0x6c8b3cu: goto label_6c8b3c;
        case 0x6c8b44u: goto label_6c8b44;
        case 0x6c8b58u: goto label_6c8b58;
        case 0x6c8b60u: goto label_6c8b60;
        case 0x6c8b9cu: goto label_6c8b9c;
        case 0x6c8bb4u: goto label_6c8bb4;
        case 0x6c8bc4u: goto label_6c8bc4;
        case 0x6c8bccu: goto label_6c8bcc;
        case 0x6c8c54u: goto label_6c8c54;
        case 0x6c8c6cu: goto label_6c8c6c;
        case 0x6c8cb0u: goto label_6c8cb0;
        case 0x6c8cc8u: goto label_6c8cc8;
        case 0x6c8cf4u: goto label_6c8cf4;
        case 0x6c8d24u: goto label_6c8d24;
        case 0x6c8d34u: goto label_6c8d34;
        case 0x6c8dd8u: goto label_6c8dd8;
        case 0x6c8f24u: goto label_6c8f24;
        case 0x6c8f74u: goto label_6c8f74;
        case 0x6c8fa4u: goto label_6c8fa4;
        case 0x6c8fb4u: goto label_6c8fb4;
        default: break;
    }

    ctx->pc = 0x6c8a90u;

    // 0x6c8a90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6c8a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6c8a94: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c8a98: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6c8a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6c8a9c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6c8a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6c8aa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c8aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8aa4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6c8aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6c8aa8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c8aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8aac: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6c8aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6c8ab0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6c8ab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8ab4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6c8ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6c8ab8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6c8ab8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8abc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6c8abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6c8ac0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x6c8ac0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8ac4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x6c8ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x6c8ac8: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x6c8ac8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8acc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6c8accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6c8ad0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6c8ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c8ad4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6c8ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6c8ad8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6c8ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6c8adc: 0xafa90034  sw          $t1, 0x34($sp)
    ctx->pc = 0x6c8adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 9));
    // 0x6c8ae0: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x6c8ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x6c8ae4: 0x8fbe00e0  lw          $fp, 0xE0($sp)
    ctx->pc = 0x6c8ae4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6c8ae8: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x6c8ae8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8aec: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x6c8aecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8af0: 0x1040013e  beqz        $v0, . + 4 + (0x13E << 2)
    ctx->pc = 0x6C8AF0u;
    {
        const bool branch_taken_0x6c8af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8AF0u;
        // 0x6c8af4: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8af0) {
            ctx->pc = 0x6C8FECu;
            goto label_6c8fec;
        }
    }
    ctx->pc = 0x6C8AF8u;
    // 0x6c8af8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x6c8af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6c8afc: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x6c8afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6c8b00: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c8b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c8b04: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6c8b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6c8b08: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6c8b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6c8b0c: 0x2442cb28  addiu       $v0, $v0, -0x34D8
    ctx->pc = 0x6c8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953768));
    // 0x6c8b10: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8b14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c8b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8b18: 0x24a57470  addiu       $a1, $a1, 0x7470
    ctx->pc = 0x6c8b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29808));
    // 0x6c8b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c8b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8b20: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x6c8b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6c8b24: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x6c8b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6c8b28: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x6c8b28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6c8b2c: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x6c8b2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6c8b30: 0x27ab0028  addiu       $t3, $sp, 0x28
    ctx->pc = 0x6c8b30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6c8b34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C8B34u;
    SET_GPR_U32(ctx, 31, 0x6C8B3Cu);
    ctx->pc = 0x6C8B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8B34u;
    // 0x6c8b38: 0xa4510004  sh          $s1, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C8B34u, 0x6C8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8B3Cu;
label_6c8b3c:
    // 0x6c8b3c: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C8B3Cu;
    SET_GPR_U32(ctx, 31, 0x6C8B44u);
    ctx->pc = 0x6C8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8B3Cu;
    // 0x6c8b40: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C8B3Cu, 0x6C8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8B44u;
label_6c8b44:
    // 0x6c8b44: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x6c8b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6c8b48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6c8b48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8b4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c8b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8b50: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6C8B50u;
    SET_GPR_U32(ctx, 31, 0x6C8B58u);
    ctx->pc = 0x6C8B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8B50u;
    // 0x6c8b54: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6C8B50u, 0x6C8B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8B58u;
label_6c8b58:
    // 0x6c8b58: 0xc1b2438  jal         func_6C90E0
    ctx->pc = 0x6C8B58u;
    SET_GPR_U32(ctx, 31, 0x6C8B60u);
    ctx->pc = 0x6C8B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8B58u;
    // 0x6c8b5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C90E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C90E0u, 0x6C8B58u, 0x6C8B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8B60u;
label_6c8b60:
    // 0x6c8b60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C8B60u;
    {
        const bool branch_taken_0x6c8b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8B60u;
        // 0x6c8b64: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8b60) {
            ctx->pc = 0x6C8B80u;
            goto label_6c8b80;
        }
    }
    ctx->pc = 0x6C8B68u;
    // 0x6c8b68: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6c8b68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8b6c: 0x24469430  addiu       $a2, $v0, -0x6BD0
    ctx->pc = 0x6c8b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939696));
    // 0x6c8b70: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6c8b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6c8b74: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6c8b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6c8b78: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x6c8b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6c8b7c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x6c8b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_6c8b80:
    // 0x6c8b80: 0x2e62007d  sltiu       $v0, $s3, 0x7D
    ctx->pc = 0x6c8b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x6c8b84: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C8B84u;
    {
        const bool branch_taken_0x6c8b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8B84u;
        // 0x6c8b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8b84) {
            ctx->pc = 0x6C8BA4u;
            goto label_6c8ba4;
        }
    }
    ctx->pc = 0x6C8B8Cu;
    // 0x6c8b8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c8b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c8b90: 0x24a59438  addiu       $a1, $a1, -0x6BC8
    ctx->pc = 0x6c8b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939704));
    // 0x6c8b94: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8B94u;
    SET_GPR_U32(ctx, 31, 0x6C8B9Cu);
    ctx->pc = 0x6C8B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8B94u;
    // 0x6c8b98: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8B94u, 0x6C8B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8B9Cu;
label_6c8b9c:
    // 0x6c8b9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C8B9Cu;
    {
        const bool branch_taken_0x6c8b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8B9Cu;
        // 0x6c8ba0: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8b9c) {
            ctx->pc = 0x6C8BB8u;
            goto label_6c8bb8;
        }
    }
    ctx->pc = 0x6C8BA4u;
label_6c8ba4:
    // 0x6c8ba4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c8ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ba8: 0x24a59440  addiu       $a1, $a1, -0x6BC0
    ctx->pc = 0x6c8ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939712));
    // 0x6c8bac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8BACu;
    SET_GPR_U32(ctx, 31, 0x6C8BB4u);
    ctx->pc = 0x6C8BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8BACu;
    // 0x6c8bb0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8BACu, 0x6C8BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8BB4u;
label_6c8bb4:
    // 0x6c8bb4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6c8bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_6c8bb8:
    // 0x6c8bb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c8bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8bbc: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6C8BBCu;
    SET_GPR_U32(ctx, 31, 0x6C8BC4u);
    ctx->pc = 0x6C8BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8BBCu;
    // 0x6c8bc0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6C8BBCu, 0x6C8BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8BC4u;
label_6c8bc4:
    // 0x6c8bc4: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x6C8BC4u;
    SET_GPR_U32(ctx, 31, 0x6C8BCCu);
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x6C8BC4u, 0x6C8BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8BCCu;
label_6c8bcc:
    // 0x6c8bcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c8bccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8bd0: 0x2e620019  sltiu       $v0, $s3, 0x19
    ctx->pc = 0x6c8bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x6c8bd4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C8BD4u;
    {
        const bool branch_taken_0x6c8bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8BD4u;
        // 0x6c8bd8: 0x8f82bc90  lw          $v0, -0x4370($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8bd4) {
            ctx->pc = 0x6C8C1Cu;
            goto label_6c8c1c;
        }
    }
    ctx->pc = 0x6C8BDCu;
    // 0x6c8bdc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x6c8bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x6c8be0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6c8be0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6c8be4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C8BE4u;
    {
        const bool branch_taken_0x6c8be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8BE4u;
        // 0x6c8be8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8be4) {
            ctx->pc = 0x6C8C1Cu;
            goto label_6c8c1c;
        }
    }
    ctx->pc = 0x6C8BECu;
    // 0x6c8bec: 0x244593d0  addiu       $a1, $v0, -0x6C30
    ctx->pc = 0x6c8becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c8bf0: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x6c8bf0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6c8bf4: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x6c8bf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x6c8bf8: 0xa2870000  sb          $a3, 0x0($s4)
    ctx->pc = 0x6c8bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x6c8bfc: 0xa2830001  sb          $v1, 0x1($s4)
    ctx->pc = 0x6c8bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c8c00: 0x244493d0  addiu       $a0, $v0, -0x6C30
    ctx->pc = 0x6c8c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c8c04: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x6c8c04u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6c8c08: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x6c8c08u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x6c8c0c: 0xa2a60000  sb          $a2, 0x0($s5)
    ctx->pc = 0x6c8c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6c8c10: 0xa2a70001  sb          $a3, 0x1($s5)
    ctx->pc = 0x6c8c10u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x6c8c14: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6C8C14u;
    {
        const bool branch_taken_0x6c8c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8C14u;
        // 0x6c8c18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8c14) {
            ctx->pc = 0x6C8CC8u;
            goto label_6c8cc8;
        }
    }
    ctx->pc = 0x6C8C1Cu;
label_6c8c1c:
    // 0x6c8c1c: 0x12c00016  beqz        $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x6C8C1Cu;
    {
        const bool branch_taken_0x6c8c1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8C1Cu;
        // 0x6c8c20: 0x27b00012  addiu       $s0, $sp, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8c1c) {
            ctx->pc = 0x6C8C78u;
            goto label_6c8c78;
        }
    }
    ctx->pc = 0x6C8C24u;
    // 0x6c8c24: 0x27b20014  addiu       $s2, $sp, 0x14
    ctx->pc = 0x6c8c24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6c8c28: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x6c8c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6c8c2c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6c8c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c8c30: 0x8f85bc90  lw          $a1, -0x4370($gp)
    ctx->pc = 0x6c8c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950032)));
    // 0x6c8c34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c8c34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8c38: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x6c8c38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8c3c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6c8c3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8c40: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x6c8c40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8c44: 0x3c11008e  lui         $s1, 0x8E
    ctx->pc = 0x6c8c44u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)142 << 16));
    // 0x6c8c48: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x6c8c48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8c4c: 0xc1b2274  jal         func_6C89D0
    ctx->pc = 0x6C8C4Cu;
    SET_GPR_U32(ctx, 31, 0x6C8C54u);
    ctx->pc = 0x6C8C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8C4Cu;
    // 0x6c8c50: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C89D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C89D0u, 0x6C8C4Cu, 0x6C8C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8C54u;
label_6c8c54:
    // 0x6c8c54: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x6c8c54u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6c8c58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c8c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8c5c: 0x97a80014  lhu         $t0, 0x14($sp)
    ctx->pc = 0x6c8c5cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6c8c60: 0x262574f8  addiu       $a1, $s1, 0x74F8
    ctx->pc = 0x6c8c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29944));
    // 0x6c8c64: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8C64u;
    SET_GPR_U32(ctx, 31, 0x6C8C6Cu);
    ctx->pc = 0x6C8C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8C64u;
    // 0x6c8c68: 0x97a60010  lhu         $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8C64u, 0x6C8C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8C6Cu;
label_6c8c6c:
    // 0x6c8c6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c8c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8c70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C8C70u;
    {
        const bool branch_taken_0x6c8c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8C70u;
        // 0x6c8c74: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8c70) {
            ctx->pc = 0x6C8C90u;
            goto label_6c8c90;
        }
    }
    ctx->pc = 0x6C8C78u;
label_6c8c78:
    // 0x6c8c78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8c7c: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x6c8c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x6c8c80: 0x904392d0  lbu         $v1, -0x6D30($v0)
    ctx->pc = 0x6c8c80u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9092D0u));
    // 0x6c8c84: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x6c8c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6c8c88: 0x3c16008e  lui         $s6, 0x8E
    ctx->pc = 0x6c8c88u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)142 << 16));
    // 0x6c8c8c: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x6c8c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
label_6c8c90:
    // 0x6c8c90: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6c8c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6c8c94: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6c8c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c8c98: 0x8f85bc90  lw          $a1, -0x4370($gp)
    ctx->pc = 0x6c8c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950032)));
    // 0x6c8c9c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x6c8c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8ca0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6c8ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ca4: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x6c8ca4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8ca8: 0xc1b2274  jal         func_6C89D0
    ctx->pc = 0x6C8CA8u;
    SET_GPR_U32(ctx, 31, 0x6C8CB0u);
    ctx->pc = 0x6C8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8CA8u;
    // 0x6c8cac: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C89D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C89D0u, 0x6C8CA8u, 0x6C8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8CB0u;
label_6c8cb0:
    // 0x6c8cb0: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x6c8cb0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c8cb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c8cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8cb8: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x6c8cb8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6c8cbc: 0x26c574f8  addiu       $a1, $s6, 0x74F8
    ctx->pc = 0x6c8cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 29944));
    // 0x6c8cc0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8CC0u;
    SET_GPR_U32(ctx, 31, 0x6C8CC8u);
    ctx->pc = 0x6C8CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8CC0u;
    // 0x6c8cc4: 0x97a80014  lhu         $t0, 0x14($sp) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8CC0u, 0x6C8CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8CC8u;
label_6c8cc8:
    // 0x6c8cc8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6c8cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c8ccc: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x6c8cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6c8cd0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6C8CD0u;
    {
        const bool branch_taken_0x6c8cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c8cd0) {
            ctx->pc = 0x6C8CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C8CD0u;
            // 0x6c8cd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C8CD8u;
            goto label_6c8cd8;
        }
    }
    ctx->pc = 0x6C8CD8u;
label_6c8cd8:
    // 0x6c8cd8: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x6c8cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6c8cdc: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6c8cdcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6c8ce0: 0x261193d0  addiu       $s1, $s0, -0x6C30
    ctx->pc = 0x6c8ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939600));
    // 0x6c8ce4: 0xa812  mflo        $s5
    ctx->pc = 0x6c8ce4u;
    SET_GPR_U64(ctx, 21, ctx->lo);
    // 0x6c8ce8: 0xb010  mfhi        $s6
    ctx->pc = 0x6c8ce8u;
    SET_GPR_U64(ctx, 22, ctx->hi);
    // 0x6c8cec: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6C8CECu;
    SET_GPR_U32(ctx, 31, 0x6C8CF4u);
    ctx->pc = 0x6C8CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8CECu;
    // 0x6c8cf0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6C8CECu, 0x6C8CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8CF4u;
label_6c8cf4:
    // 0x6c8cf4: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x6c8cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8cf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c8cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8cfc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x6c8cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x6c8d00: 0xa3a00016  sb          $zero, 0x16($sp)
    ctx->pc = 0x6c8d00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c8d04: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8D04u;
    {
        const bool branch_taken_0x6c8d04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8D04u;
        // 0x6c8d08: 0xa3a00017  sb          $zero, 0x17($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 23), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8d04) {
            ctx->pc = 0x6C8D18u;
            goto label_6c8d18;
        }
    }
    ctx->pc = 0x6C8D0Cu;
    // 0x6c8d0c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6c8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6c8d10: 0x56620006  bnel        $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C8D10u;
    {
        const bool branch_taken_0x6c8d10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c8d10) {
            ctx->pc = 0x6C8D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C8D10u;
            // 0x6c8d14: 0x261007d7  addiu       $s0, $s0, 0x7D7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C8D2Cu;
            goto label_6c8d2c;
        }
    }
    ctx->pc = 0x6C8D18u;
label_6c8d18:
    // 0x6c8d18: 0x261007d7  addiu       $s0, $s0, 0x7D7
    ctx->pc = 0x6c8d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
    // 0x6c8d1c: 0xc11aaee  jal         func_46ABB8
    ctx->pc = 0x6C8D1Cu;
    SET_GPR_U32(ctx, 31, 0x6C8D24u);
    ctx->pc = 0x6C8D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8D1Cu;
    // 0x6c8d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ABB8u, 0x6C8D1Cu, 0x6C8D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8D24u;
label_6c8d24:
    // 0x6c8d24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8D24u;
    {
        const bool branch_taken_0x6c8d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8D24u;
        // 0x6c8d28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8d24) {
            ctx->pc = 0x6C8D38u;
            goto label_6c8d38;
        }
    }
    ctx->pc = 0x6C8D2Cu;
label_6c8d2c:
    // 0x6c8d2c: 0xc11aae4  jal         func_46AB90
    ctx->pc = 0x6C8D2Cu;
    SET_GPR_U32(ctx, 31, 0x6C8D34u);
    ctx->pc = 0x6C8D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8D2Cu;
    // 0x6c8d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AB90u, 0x6C8D2Cu, 0x6C8D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8D34u;
label_6c8d34:
    // 0x6c8d34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6c8d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c8d38:
    // 0x6c8d38: 0x8f82bc90  lw          $v0, -0x4370($gp)
    ctx->pc = 0x6c8d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950032)));
    // 0x6c8d3c: 0x2404007d  addiu       $a0, $zero, 0x7D
    ctx->pc = 0x6c8d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6c8d40: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x6c8d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6c8d44: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x6c8d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c8d48: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x6c8d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6c8d4c: 0x12640006  beq         $s3, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C8D4Cu;
    {
        const bool branch_taken_0x6c8d4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x6C8D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8D4Cu;
        // 0x6c8d50: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8d4c) {
            ctx->pc = 0x6C8D68u;
            goto label_6c8d68;
        }
    }
    ctx->pc = 0x6C8D54u;
    // 0x6c8d54: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x6c8d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6c8d58: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8D58u;
    {
        const bool branch_taken_0x6c8d58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8D58u;
        // 0x6c8d5c: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8d58) {
            ctx->pc = 0x6C8D68u;
            goto label_6c8d68;
        }
    }
    ctx->pc = 0x6C8D60u;
    // 0x6c8d60: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8D60u;
    {
        const bool branch_taken_0x6c8d60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8D60u;
        // 0x6c8d64: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8d60) {
            ctx->pc = 0x6C8D74u;
            goto label_6c8d74;
        }
    }
    ctx->pc = 0x6C8D68u;
label_6c8d68:
    // 0x6c8d68: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x6c8d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x6c8d6c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x6c8d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6c8d70: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x6c8d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_6c8d74:
    // 0x6c8d74: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6c8d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c8d78: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6C8D78u;
    {
        const bool branch_taken_0x6c8d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8D78u;
        // 0x6c8d7c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8d78) {
            ctx->pc = 0x6C8DC8u;
            goto label_6c8dc8;
        }
    }
    ctx->pc = 0x6C8D80u;
    // 0x6c8d80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c8d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c8d84: 0x24427540  addiu       $v0, $v0, 0x7540
    ctx->pc = 0x6c8d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30016));
    // 0x6c8d88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c8d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c8d8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c8d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c8d90: 0x800008  jr          $a0
    ctx->pc = 0x6C8D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C8D98u: goto label_6c8d98;
            case 0x6C8DA0u: goto label_6c8da0;
            case 0x6C8DA8u: goto label_6c8da8;
            case 0x6C8DB0u: goto label_6c8db0;
            case 0x6C8DB8u: goto label_6c8db8;
            case 0x6C8DC0u: goto label_6c8dc0;
            case 0x6C8DC8u: goto label_6c8dc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8D90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C8D98u;
label_6c8d98:
    // 0x6c8d98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C8D98u;
    {
        const bool branch_taken_0x6c8d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8D98u;
        // 0x6c8d9c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8d98) {
            ctx->pc = 0x6C8DC4u;
            goto label_6c8dc4;
        }
    }
    ctx->pc = 0x6C8DA0u;
label_6c8da0:
    // 0x6c8da0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C8DA0u;
    {
        const bool branch_taken_0x6c8da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8DA0u;
        // 0x6c8da4: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8da0) {
            ctx->pc = 0x6C8DC4u;
            goto label_6c8dc4;
        }
    }
    ctx->pc = 0x6C8DA8u;
label_6c8da8:
    // 0x6c8da8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C8DA8u;
    {
        const bool branch_taken_0x6c8da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8DA8u;
        // 0x6c8dac: 0x24a20003  addiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8da8) {
            ctx->pc = 0x6C8DC4u;
            goto label_6c8dc4;
        }
    }
    ctx->pc = 0x6C8DB0u;
label_6c8db0:
    // 0x6c8db0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8DB0u;
    {
        const bool branch_taken_0x6c8db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8DB0u;
        // 0x6c8db4: 0x24a20004  addiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8db0) {
            ctx->pc = 0x6C8DC4u;
            goto label_6c8dc4;
        }
    }
    ctx->pc = 0x6C8DB8u;
label_6c8db8:
    // 0x6c8db8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C8DB8u;
    {
        const bool branch_taken_0x6c8db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8DB8u;
        // 0x6c8dbc: 0x24a20005  addiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8db8) {
            ctx->pc = 0x6C8DC4u;
            goto label_6c8dc4;
        }
    }
    ctx->pc = 0x6C8DC0u;
label_6c8dc0:
    // 0x6c8dc0: 0x24a20006  addiu       $v0, $a1, 0x6
    ctx->pc = 0x6c8dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
label_6c8dc4:
    // 0x6c8dc4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x6c8dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6c8dc8:
    // 0x6c8dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c8dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8dcc: 0x27a60016  addiu       $a2, $sp, 0x16
    ctx->pc = 0x6c8dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 22));
    // 0x6c8dd0: 0xc11aaaa  jal         func_46AAA8
    ctx->pc = 0x6C8DD0u;
    SET_GPR_U32(ctx, 31, 0x6C8DD8u);
    ctx->pc = 0x6C8DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8DD0u;
    // 0x6c8dd4: 0x27a70017  addiu       $a3, $sp, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AAA8u, 0x6C8DD0u, 0x6C8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8DD8u;
label_6c8dd8:
    // 0x6c8dd8: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x6c8dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6c8ddc: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6c8ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c8de0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C8DE0u;
    {
        const bool branch_taken_0x6c8de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8DE0u;
        // 0x6c8de4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8de0) {
            ctx->pc = 0x6C8E50u;
            goto label_6c8e50;
        }
    }
    ctx->pc = 0x6C8DE8u;
    // 0x6c8de8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c8de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c8dec: 0x24427560  addiu       $v0, $v0, 0x7560
    ctx->pc = 0x6c8decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
    // 0x6c8df0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c8df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c8df4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c8df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c8df8: 0x800008  jr          $a0
    ctx->pc = 0x6C8DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C8E00u: goto label_6c8e00;
            case 0x6C8E0Cu: goto label_6c8e0c;
            case 0x6C8E18u: goto label_6c8e18;
            case 0x6C8E24u: goto label_6c8e24;
            case 0x6C8E30u: goto label_6c8e30;
            case 0x6C8E3Cu: goto label_6c8e3c;
            case 0x6C8E48u: goto label_6c8e48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8DF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C8E00u;
label_6c8e00:
    // 0x6c8e00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C8E04u;
    {
        const bool branch_taken_0x6c8e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E04u;
        // 0x6c8e08: 0x24529448  addiu       $s2, $v0, -0x6BB8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e04) {
            ctx->pc = 0x6C8E50u;
            goto label_6c8e50;
        }
    }
    ctx->pc = 0x6C8E0Cu;
label_6c8e0c:
    // 0x6c8e0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e10: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C8E10u;
    {
        const bool branch_taken_0x6c8e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E10u;
        // 0x6c8e14: 0x24529450  addiu       $s2, $v0, -0x6BB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e10) {
            ctx->pc = 0x6C8E50u;
            goto label_6c8e50;
        }
    }
    ctx->pc = 0x6C8E18u;
label_6c8e18:
    // 0x6c8e18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e1c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C8E1Cu;
    {
        const bool branch_taken_0x6c8e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E1Cu;
        // 0x6c8e20: 0x24529458  addiu       $s2, $v0, -0x6BA8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e1c) {
            ctx->pc = 0x6C8E50u;
            goto label_6c8e50;
        }
    }
    ctx->pc = 0x6C8E24u;
label_6c8e24:
    // 0x6c8e24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C8E28u;
    {
        const bool branch_taken_0x6c8e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E28u;
        // 0x6c8e2c: 0x24529460  addiu       $s2, $v0, -0x6BA0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e28) {
            ctx->pc = 0x6C8E50u;
            goto label_6c8e50;
        }
    }
    ctx->pc = 0x6C8E30u;
label_6c8e30:
    // 0x6c8e30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C8E34u;
    {
        const bool branch_taken_0x6c8e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E34u;
        // 0x6c8e38: 0x24529468  addiu       $s2, $v0, -0x6B98 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e34) {
            ctx->pc = 0x6C8E50u;
            goto label_6c8e50;
        }
    }
    ctx->pc = 0x6C8E3Cu;
label_6c8e3c:
    // 0x6c8e3c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8E40u;
    {
        const bool branch_taken_0x6c8e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E40u;
        // 0x6c8e44: 0x24529470  addiu       $s2, $v0, -0x6B90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e40) {
            ctx->pc = 0x6C8E50u;
            goto label_6c8e50;
        }
    }
    ctx->pc = 0x6C8E48u;
label_6c8e48:
    // 0x6c8e48: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e4c: 0x24529478  addiu       $s2, $v0, -0x6B88
    ctx->pc = 0x6c8e4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939768));
label_6c8e50:
    // 0x6c8e50: 0x93a20016  lbu         $v0, 0x16($sp)
    ctx->pc = 0x6c8e50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x6c8e54: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x6c8e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6c8e58: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x6c8e58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6c8e5c: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x6C8E5Cu;
    {
        const bool branch_taken_0x6c8e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E5Cu;
        // 0x6c8e60: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e5c) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8E64u;
    // 0x6c8e64: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c8e68: 0x24427580  addiu       $v0, $v0, 0x7580
    ctx->pc = 0x6c8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30080));
    // 0x6c8e6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c8e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c8e70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c8e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c8e74: 0x800008  jr          $a0
    ctx->pc = 0x6C8E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C8E7Cu: goto label_6c8e7c;
            case 0x6C8E88u: goto label_6c8e88;
            case 0x6C8E94u: goto label_6c8e94;
            case 0x6C8EA0u: goto label_6c8ea0;
            case 0x6C8EACu: goto label_6c8eac;
            case 0x6C8EB8u: goto label_6c8eb8;
            case 0x6C8EC4u: goto label_6c8ec4;
            case 0x6C8ED0u: goto label_6c8ed0;
            case 0x6C8EDCu: goto label_6c8edc;
            case 0x6C8EE8u: goto label_6c8ee8;
            case 0x6C8EF4u: goto label_6c8ef4;
            case 0x6C8F00u: goto label_6c8f00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8E74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C8E7Cu;
label_6c8e7c:
    // 0x6c8e7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e80: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6C8E80u;
    {
        const bool branch_taken_0x6c8e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E80u;
        // 0x6c8e84: 0x24519480  addiu       $s1, $v0, -0x6B80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e80) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8E88u;
label_6c8e88:
    // 0x6c8e88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e8c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6C8E8Cu;
    {
        const bool branch_taken_0x6c8e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E8Cu;
        // 0x6c8e90: 0x24519488  addiu       $s1, $v0, -0x6B78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e8c) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8E94u;
label_6c8e94:
    // 0x6c8e94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8e98: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6C8E98u;
    {
        const bool branch_taken_0x6c8e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8E98u;
        // 0x6c8e9c: 0x24519490  addiu       $s1, $v0, -0x6B70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8e98) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8EA0u;
label_6c8ea0:
    // 0x6c8ea0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ea4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C8EA4u;
    {
        const bool branch_taken_0x6c8ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8EA4u;
        // 0x6c8ea8: 0x24519498  addiu       $s1, $v0, -0x6B68 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8ea4) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8EACu;
label_6c8eac:
    // 0x6c8eac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8eb0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6C8EB0u;
    {
        const bool branch_taken_0x6c8eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8EB0u;
        // 0x6c8eb4: 0x245194a0  addiu       $s1, $v0, -0x6B60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8eb0) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8EB8u;
label_6c8eb8:
    // 0x6c8eb8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ebc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C8EBCu;
    {
        const bool branch_taken_0x6c8ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8EBCu;
        // 0x6c8ec0: 0x245194a8  addiu       $s1, $v0, -0x6B58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8ebc) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8EC4u;
label_6c8ec4:
    // 0x6c8ec4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ec8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C8EC8u;
    {
        const bool branch_taken_0x6c8ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8EC8u;
        // 0x6c8ecc: 0x245194b0  addiu       $s1, $v0, -0x6B50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8ec8) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8ED0u;
label_6c8ed0:
    // 0x6c8ed0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ed4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C8ED4u;
    {
        const bool branch_taken_0x6c8ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8ED4u;
        // 0x6c8ed8: 0x245194b8  addiu       $s1, $v0, -0x6B48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8ed4) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8EDCu;
label_6c8edc:
    // 0x6c8edc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ee0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C8EE0u;
    {
        const bool branch_taken_0x6c8ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8EE0u;
        // 0x6c8ee4: 0x245194c0  addiu       $s1, $v0, -0x6B40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8ee0) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8EE8u;
label_6c8ee8:
    // 0x6c8ee8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8eec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C8EECu;
    {
        const bool branch_taken_0x6c8eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8EECu;
        // 0x6c8ef0: 0x245194c8  addiu       $s1, $v0, -0x6B38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8eec) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8EF4u;
label_6c8ef4:
    // 0x6c8ef4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ef8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8EF8u;
    {
        const bool branch_taken_0x6c8ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8EF8u;
        // 0x6c8efc: 0x245194d0  addiu       $s1, $v0, -0x6B30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8ef8) {
            ctx->pc = 0x6C8F08u;
            goto label_6c8f08;
        }
    }
    ctx->pc = 0x6C8F00u;
label_6c8f00:
    // 0x6c8f00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8f04: 0x245194d8  addiu       $s1, $v0, -0x6B28
    ctx->pc = 0x6c8f04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939864));
label_6c8f08:
    // 0x6c8f08: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8f0c: 0x93a80017  lbu         $t0, 0x17($sp)
    ctx->pc = 0x6c8f0cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 23)));
    // 0x6c8f10: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x6c8f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6c8f14: 0x24a57508  addiu       $a1, $a1, 0x7508
    ctx->pc = 0x6c8f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29960));
    // 0x6c8f18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c8f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8f1c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8F1Cu;
    SET_GPR_U32(ctx, 31, 0x6C8F24u);
    ctx->pc = 0x6C8F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8F1Cu;
    // 0x6c8f20: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8F1Cu, 0x6C8F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8F24u;
label_6c8f24:
    // 0x6c8f24: 0x2ea3000c  sltiu       $v1, $s5, 0xC
    ctx->pc = 0x6c8f24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6c8f28: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C8F28u;
    {
        const bool branch_taken_0x6c8f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8F28u;
        // 0x6c8f2c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8f28) {
            ctx->pc = 0x6C8F40u;
            goto label_6c8f40;
        }
    }
    ctx->pc = 0x6C8F30u;
    // 0x6c8f30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c8f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8f34: 0x26b4fff4  addiu       $s4, $s5, -0xC
    ctx->pc = 0x6c8f34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967284));
    // 0x6c8f38: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x6c8f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x6c8f3c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c8f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
label_6c8f40:
    // 0x6c8f40: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x6c8f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6c8f44: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x6c8f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6c8f48: 0x24457518  addiu       $a1, $v0, 0x7518
    ctx->pc = 0x6c8f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29976));
    // 0x6c8f4c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8F4Cu;
    {
        const bool branch_taken_0x6c8f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8F4Cu;
        // 0x6c8f50: 0x294300b  movn        $a2, $s4, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8f4c) {
            ctx->pc = 0x6C8F60u;
            goto label_6c8f60;
        }
    }
    ctx->pc = 0x6C8F54u;
    // 0x6c8f54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8f58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8F58u;
    {
        const bool branch_taken_0x6c8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8F58u;
        // 0x6c8f5c: 0x244894e0  addiu       $t0, $v0, -0x6B20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8f58) {
            ctx->pc = 0x6C8F68u;
            goto label_6c8f68;
        }
    }
    ctx->pc = 0x6C8F60u;
label_6c8f60:
    // 0x6c8f60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8f64: 0x244894e8  addiu       $t0, $v0, -0x6B18
    ctx->pc = 0x6c8f64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939880));
label_6c8f68:
    // 0x6c8f68: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x6c8f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6c8f6c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8F6Cu;
    SET_GPR_U32(ctx, 31, 0x6C8F74u);
    ctx->pc = 0x6C8F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8F6Cu;
    // 0x6c8f70: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8F6Cu, 0x6C8F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8F74u;
label_6c8f74:
    // 0x6c8f74: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6c8f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6c8f78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8f7c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x6c8f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x6c8f80: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x6c8f80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6c8f84: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C8F84u;
    {
        const bool branch_taken_0x6c8f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C8F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8F84u;
        // 0x6c8f88: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8f84) {
            ctx->pc = 0x6C8FBCu;
            goto label_6c8fbc;
        }
    }
    ctx->pc = 0x6C8F8Cu;
    // 0x6c8f8c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6c8f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6c8f90: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x6c8f90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c8f94: 0x261093e0  addiu       $s0, $s0, -0x6C20
    ctx->pc = 0x6c8f94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939616));
    // 0x6c8f98: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6c8f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8f9c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8F9Cu;
    SET_GPR_U32(ctx, 31, 0x6C8FA4u);
    ctx->pc = 0x6C8FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8F9Cu;
    // 0x6c8fa0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8F9Cu, 0x6C8FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8FA4u;
label_6c8fa4:
    // 0x6c8fa4: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x6c8fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6c8fa8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6c8fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8fac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C8FACu;
    SET_GPR_U32(ctx, 31, 0x6C8FB4u);
    ctx->pc = 0x6C8FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8FACu;
    // 0x6c8fb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C8FACu, 0x6C8FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8FB4u;
label_6c8fb4:
    // 0x6c8fb4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6C8FB4u;
    {
        const bool branch_taken_0x6c8fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8FB4u;
        // 0x6c8fb8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8fb4) {
            ctx->pc = 0x6C90B0u;
            goto label_6c90b0;
        }
    }
    ctx->pc = 0x6C8FBCu;
label_6c8fbc:
    // 0x6c8fbc: 0x244794f0  addiu       $a3, $v0, -0x6B10
    ctx->pc = 0x6c8fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939888));
    // 0x6c8fc0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6c8fc0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6c8fc4: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6c8fc4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x6c8fc8: 0xa2e40000  sb          $a0, 0x0($s7)
    ctx->pc = 0x6c8fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6c8fcc: 0xa2e50001  sb          $a1, 0x1($s7)
    ctx->pc = 0x6c8fccu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c8fd0: 0x244694f0  addiu       $a2, $v0, -0x6B10
    ctx->pc = 0x6c8fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939888));
    // 0x6c8fd4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6c8fd4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6c8fd8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6c8fd8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6c8fdc: 0xa3c30000  sb          $v1, 0x0($fp)
    ctx->pc = 0x6c8fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c8fe0: 0xa3c40001  sb          $a0, 0x1($fp)
    ctx->pc = 0x6c8fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6c8fe4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6C8FE4u;
    {
        const bool branch_taken_0x6c8fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8FE4u;
        // 0x6c8fe8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8fe4) {
            ctx->pc = 0x6C90B0u;
            goto label_6c90b0;
        }
    }
    ctx->pc = 0x6C8FECu;
label_6c8fec:
    // 0x6c8fec: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6c8fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6c8ff0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c8ff4: 0x24667528  addiu       $a2, $v1, 0x7528
    ctx->pc = 0x6c8ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 29992));
    // 0x6c8ff8: 0x68c70007  ldl         $a3, 0x7($a2)
    ctx->pc = 0x6c8ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6c8ffc: 0x6cc70000  ldr         $a3, 0x0($a2)
    ctx->pc = 0x6c8ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6c9000: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x6c9000u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8E7530u));
    // 0x6c9004: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x6c9004u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E7531u));
    // 0x6c9008: 0xb2070007  sdl         $a3, 0x7($s0)
    ctx->pc = 0x6c9008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c900c: 0xb6070000  sdr         $a3, 0x0($s0)
    ctx->pc = 0x6c900cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c9010: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x6c9010u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x6c9014: 0xa2050009  sb          $a1, 0x9($s0)
    ctx->pc = 0x6c9014u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c9018: 0x244593d0  addiu       $a1, $v0, -0x6C30
    ctx->pc = 0x6c9018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c901c: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x6c901cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c9020: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x6c9020u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c9024: 0xa2470000  sb          $a3, 0x0($s2)
    ctx->pc = 0x6c9024u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x6c9028: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x6c9028u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c902c: 0x244493d0  addiu       $a0, $v0, -0x6C30
    ctx->pc = 0x6c902cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c9030: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x6c9030u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c9034: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x6c9034u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c9038: 0xa2860000  sb          $a2, 0x0($s4)
    ctx->pc = 0x6c9038u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6c903c: 0xa2870001  sb          $a3, 0x1($s4)
    ctx->pc = 0x6c903cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x6c9040: 0x244393d0  addiu       $v1, $v0, -0x6C30
    ctx->pc = 0x6c9040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c9044: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x6c9044u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c9048: 0x80660001  lb          $a2, 0x1($v1)
    ctx->pc = 0x6c9048u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c904c: 0xa2a50000  sb          $a1, 0x0($s5)
    ctx->pc = 0x6c904cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c9050: 0xa2a60001  sb          $a2, 0x1($s5)
    ctx->pc = 0x6c9050u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x6c9054: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x6c9054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6c9058: 0x244393d0  addiu       $v1, $v0, -0x6C30
    ctx->pc = 0x6c9058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c905c: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x6c905cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c9060: 0x80660001  lb          $a2, 0x1($v1)
    ctx->pc = 0x6c9060u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c9064: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x6c9064u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c9068: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x6c9068u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x6c906c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x6c906cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6c9070: 0x244393d0  addiu       $v1, $v0, -0x6C30
    ctx->pc = 0x6c9070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c9074: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x6c9074u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c9078: 0x80660001  lb          $a2, 0x1($v1)
    ctx->pc = 0x6c9078u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c907c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x6c907cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c9080: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x6c9080u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x6c9084: 0x244793d0  addiu       $a3, $v0, -0x6C30
    ctx->pc = 0x6c9084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c9088: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6c9088u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c908c: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6c908cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c9090: 0xa2e40000  sb          $a0, 0x0($s7)
    ctx->pc = 0x6c9090u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6c9094: 0xa2e50001  sb          $a1, 0x1($s7)
    ctx->pc = 0x6c9094u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c9098: 0x244693d0  addiu       $a2, $v0, -0x6C30
    ctx->pc = 0x6c9098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c909c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6c909cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c90a0: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6c90a0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c90a4: 0xa3c30000  sb          $v1, 0x0($fp)
    ctx->pc = 0x6c90a4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c90a8: 0xa3c40001  sb          $a0, 0x1($fp)
    ctx->pc = 0x6c90a8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6c90ac: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6c90acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_6c90b0:
    // 0x6c90b0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6c90b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c90b4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6c90b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6c90b8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6c90b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c90bc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6c90bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c90c0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6c90c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c90c4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6c90c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c90c8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6c90c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c90cc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6c90ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c90d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6c90d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c90d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C90D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C90D4u;
        // 0x6c90d8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C90D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C90DCu;
    // 0x6c90dc: 0x0  nop
    ctx->pc = 0x6c90dcu;
    // NOP
}
