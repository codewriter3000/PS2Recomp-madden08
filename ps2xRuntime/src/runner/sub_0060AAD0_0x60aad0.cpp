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

// Function: sub_0060AAD0
// Address: 0x60aad0 - 0x60abb0
void sub_0060AAD0_0x60aad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060AAD0_0x60aad0");
#endif

    switch (ctx->pc) {
        case 0x60ab0cu: goto label_60ab0c;
        case 0x60ab28u: goto label_60ab28;
        case 0x60ab64u: goto label_60ab64;
        case 0x60ab80u: goto label_60ab80;
        default: break;
    }

    ctx->pc = 0x60aad0u;

    // 0x60aad0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x60aad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x60aad4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x60aad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x60aad8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x60aad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x60aadc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60aadcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60aae0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x60aae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x60aae4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x60aae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60aae8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x60aae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x60aaec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60aaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60aaf0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x60aaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x60aaf4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x60aaf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60aaf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60aaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60aafc: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x60aafcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x60ab00: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x60ab00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ab04: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x60AB04u;
    SET_GPR_U32(ctx, 31, 0x60AB0Cu);
    ctx->pc = 0x60AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AB04u;
    // 0x60ab08: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x60AB04u, 0x60AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AB0Cu;
label_60ab0c:
    // 0x60ab0c: 0x24030158  addiu       $v1, $zero, 0x158
    ctx->pc = 0x60ab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    // 0x60ab10: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x60ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x60ab14: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x60ab14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x60ab18: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x60ab18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x60ab1c: 0x24428da4  addiu       $v0, $v0, -0x725C
    ctx->pc = 0x60ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938020));
    // 0x60ab20: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x60ab20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x60ab24: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x60ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_60ab28:
    // 0x60ab28: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x60ab28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x60ab2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60ab2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ab30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60ab30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ab34: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x60ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x60ab38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x60ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x60ab3c: 0x8862000f  lwl         $v0, 0xF($v1)
    ctx->pc = 0x60ab3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x60ab40: 0x9862000c  lwr         $v0, 0xC($v1)
    ctx->pc = 0x60ab40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x60ab44: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x60ab44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x60ab48: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x60ab48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x60ab4c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x60ab4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60ab50: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x60ab50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x60ab54: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x60AB54u;
    {
        const bool branch_taken_0x60ab54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AB54u;
        // 0x60ab58: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ab54) {
            ctx->pc = 0x60AB64u;
            goto label_60ab64;
        }
    }
    ctx->pc = 0x60AB5Cu;
    // 0x60ab5c: 0xc12e3e8  jal         func_4B8FA0
    ctx->pc = 0x60AB5Cu;
    SET_GPR_U32(ctx, 31, 0x60AB64u);
    ctx->pc = 0x4B8FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8FA0u, 0x60AB5Cu, 0x60AB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AB64u;
label_60ab64:
    // 0x60ab64: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x60ab64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x60ab68: 0x324800ff  andi        $t0, $s2, 0xFF
    ctx->pc = 0x60ab68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x60ab6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60ab6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ab70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60ab70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ab74: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x60ab74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ab78: 0xc12e212  jal         func_4B8848
    ctx->pc = 0x60AB78u;
    SET_GPR_U32(ctx, 31, 0x60AB80u);
    ctx->pc = 0x60AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AB78u;
    // 0x60ab7c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8848u, 0x60AB78u, 0x60AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AB80u;
label_60ab80:
    // 0x60ab80: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x60ab80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x60ab84: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x60AB84u;
    {
        const bool branch_taken_0x60ab84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60ab84) {
            ctx->pc = 0x60AB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60AB84u;
            // 0x60ab88: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60AB28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ab28;
        }
    }
    ctx->pc = 0x60AB8Cu;
    // 0x60ab8c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x60ab8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60ab90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x60ab90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60ab94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x60ab94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60ab98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x60ab98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60ab9c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x60ab9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60aba0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60aba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60aba4: 0x3e00008  jr          $ra
    ctx->pc = 0x60ABA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ABA4u;
        // 0x60aba8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60ABA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60ABACu;
    // 0x60abac: 0x0  nop
    ctx->pc = 0x60abacu;
    // NOP
}
