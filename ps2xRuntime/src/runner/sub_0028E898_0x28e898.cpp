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

// Function: sub_0028E898
// Address: 0x28e898 - 0x28e980
void sub_0028E898_0x28e898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028E898_0x28e898");
#endif

    switch (ctx->pc) {
        case 0x28e8c8u: goto label_28e8c8;
        case 0x28e8e0u: goto label_28e8e0;
        case 0x28e928u: goto label_28e928;
        default: break;
    }

    ctx->pc = 0x28e898u;

    // 0x28e898: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28e898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28e89c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28e89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28e8a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x28e8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x28e8a4: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x28e8a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e8a8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x28e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x28e8ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x28e8acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e8b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28e8b4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x28e8b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e8b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28e8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28e8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28e8c0: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x28E8C0u;
    SET_GPR_U32(ctx, 31, 0x28E8C8u);
    ctx->pc = 0x28E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E8C0u;
    // 0x28e8c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x28E8C0u, 0x28E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E8C8u;
label_28e8c8:
    // 0x28e8c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28e8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e8cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e8d0: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E8D0u;
    {
        const bool branch_taken_0x28e8d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x28E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E8D0u;
        // 0x28e8d4: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e8d0) {
            ctx->pc = 0x28E930u;
            goto label_28e930;
        }
    }
    ctx->pc = 0x28E8D8u;
    // 0x28e8d8: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x28E8D8u;
    SET_GPR_U32(ctx, 31, 0x28E8E0u);
    ctx->pc = 0x28E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E8D8u;
    // 0x28e8dc: 0x2404007a  addiu       $a0, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x28E8D8u, 0x28E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E8E0u;
label_28e8e0:
    // 0x28e8e0: 0x54510013  bnel        $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x28E8E0u;
    {
        const bool branch_taken_0x28e8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x28e8e0) {
            ctx->pc = 0x28E8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E8E0u;
            // 0x28e8e4: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E930u;
            goto label_28e930;
        }
    }
    ctx->pc = 0x28E8E8u;
    // 0x28e8e8: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E8E8u;
    {
        const bool branch_taken_0x28e8e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e8e8) {
            ctx->pc = 0x28E8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E8E8u;
            // 0x28e8ec: 0x8f82f8cc  lw          $v0, -0x734($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E900u;
            goto label_28e900;
        }
    }
    ctx->pc = 0x28E8F0u;
    // 0x28e8f0: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E8F0u;
    {
        const bool branch_taken_0x28e8f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x28E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E8F0u;
        // 0x28e8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e8f0) {
            ctx->pc = 0x28E908u;
            goto label_28e908;
        }
    }
    ctx->pc = 0x28E8F8u;
    // 0x28e8f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28E8F8u;
    {
        const bool branch_taken_0x28e8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E8F8u;
        // 0x28e8fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e8f8) {
            ctx->pc = 0x28E920u;
            goto label_28e920;
        }
    }
    ctx->pc = 0x28E900u;
label_28e900:
    // 0x28e900: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28E900u;
    {
        const bool branch_taken_0x28e900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E900u;
        // 0x28e904: 0x8f90f8ec  lw          $s0, -0x714($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e900) {
            ctx->pc = 0x28E910u;
            goto label_28e910;
        }
    }
    ctx->pc = 0x28E908u;
label_28e908:
    // 0x28e908: 0x8f82f8c8  lw          $v0, -0x738($gp)
    ctx->pc = 0x28e908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x28e90c: 0x8f90f8e8  lw          $s0, -0x718($gp)
    ctx->pc = 0x28e90cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965480)));
label_28e910:
    // 0x28e910: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x28e910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x28e914: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x28e914u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x28e918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28e918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e91c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x28e91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_28e920:
    // 0x28e920: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x28E920u;
    SET_GPR_U32(ctx, 31, 0x28E928u);
    ctx->pc = 0x28E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E920u;
    // 0x28e924: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x28E920u, 0x28E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E928u;
label_28e928:
    // 0x28e928: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28E928u;
    {
        const bool branch_taken_0x28e928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E928u;
        // 0x28e92c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e928) {
            ctx->pc = 0x28E960u;
            goto label_28e960;
        }
    }
    ctx->pc = 0x28E930u;
label_28e930:
    // 0x28e930: 0x244665c8  addiu       $a2, $v0, 0x65C8
    ctx->pc = 0x28e930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 26056));
    // 0x28e934: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x28e934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x28e938: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x28e938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x28e93c: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x28e93cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x28e940: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x28e940u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x28e944: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x28e944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e948: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x28e948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e94c: 0xa2640008  sb          $a0, 0x8($s3)
    ctx->pc = 0x28e94cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x28e950: 0xa2650009  sb          $a1, 0x9($s3)
    ctx->pc = 0x28e950u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x28e954: 0x80c3000a  lb          $v1, 0xA($a2)
    ctx->pc = 0x28e954u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x28e958: 0xa263000a  sb          $v1, 0xA($s3)
    ctx->pc = 0x28e958u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x28e95c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28e95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_28e960:
    // 0x28e960: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28e960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28e964: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28e964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28e968: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x28e968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28e96c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x28e96cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28e970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28e970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28e974: 0x3e00008  jr          $ra
    ctx->pc = 0x28E974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E974u;
        // 0x28e978: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28E974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28E97Cu;
    // 0x28e97c: 0x0  nop
    ctx->pc = 0x28e97cu;
    // NOP
}
