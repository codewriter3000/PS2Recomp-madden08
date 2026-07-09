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

// Function: FUN_0065cad0
// Address: 0x65cad0 - 0x65cbd0
void FUN_0065cad0_0x65cad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065cad0_0x65cad0");
#endif

    switch (ctx->pc) {
        case 0x65cb18u: goto label_65cb18;
        case 0x65cb5cu: goto label_65cb5c;
        case 0x65cb78u: goto label_65cb78;
        case 0x65cb8cu: goto label_65cb8c;
        case 0x65cb9cu: goto label_65cb9c;
        case 0x65cbb0u: goto label_65cbb0;
        default: break;
    }

    ctx->pc = 0x65cad0u;

    // 0x65cad0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65cad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x65cad4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cad8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x65cadc: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65cadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x65cae0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x65cae4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cae8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x65caec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x65caecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65caf0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x65caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x65caf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65caf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65caf8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65caf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65cafc: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cafcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65cb00: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cb00u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65cb04: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cb04u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65cb08: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65cb08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x65cb0c: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65cb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x65cb10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CB10u;
    SET_GPR_U32(ctx, 31, 0x65CB18u);
    ctx->pc = 0x65CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB10u;
    // 0x65cb14: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CB10u, 0x65CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB18u;
label_65cb18:
    // 0x65cb18: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cb1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65cb20: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x65cb20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65cb24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65cb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cb28: 0x24a5bf28  addiu       $a1, $a1, -0x40D8
    ctx->pc = 0x65cb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950696));
    // 0x65cb2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65cb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cb30: 0x2449bf18  addiu       $t1, $v0, -0x40E8
    ctx->pc = 0x65cb30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950680));
    // 0x65cb34: 0x692a0007  ldl         $t2, 0x7($t1)
    ctx->pc = 0x65cb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x65cb38: 0x6d2a0000  ldr         $t2, 0x0($t1)
    ctx->pc = 0x65cb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x65cb3c: 0x6923000f  ldl         $v1, 0xF($t1)
    ctx->pc = 0x65cb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65cb40: 0x6d230008  ldr         $v1, 0x8($t1)
    ctx->pc = 0x65cb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65cb44: 0xb3aa0057  sdl         $t2, 0x57($sp)
    ctx->pc = 0x65cb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cb48: 0xb7aa0050  sdr         $t2, 0x50($sp)
    ctx->pc = 0x65cb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cb4c: 0xb3a3005f  sdl         $v1, 0x5F($sp)
    ctx->pc = 0x65cb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cb50: 0xb7a30058  sdr         $v1, 0x58($sp)
    ctx->pc = 0x65cb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cb54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65CB54u;
    SET_GPR_U32(ctx, 31, 0x65CB5Cu);
    ctx->pc = 0x65CB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB54u;
    // 0x65cb58: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CB54u, 0x65CB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB5Cu;
label_65cb5c:
    // 0x65cb5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65cb5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cb60: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x65CB60u;
    {
        const bool branch_taken_0x65cb60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB60u;
        // 0x65cb64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cb60) {
            ctx->pc = 0x65CB94u;
            goto label_65cb94;
        }
    }
    ctx->pc = 0x65CB68u;
    // 0x65cb68: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x65cb68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65cb6c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x65cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x65cb70: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CB70u;
    SET_GPR_U32(ctx, 31, 0x65CB78u);
    ctx->pc = 0x65CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB70u;
    // 0x65cb74: 0x2708021  addu        $s0, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CB70u, 0x65CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB78u;
label_65cb78:
    // 0x65cb78: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cb78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cb7c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x65cb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65cb80: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cb80u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cb84: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CB84u;
    SET_GPR_U32(ctx, 31, 0x65CB8Cu);
    ctx->pc = 0x65CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB84u;
    // 0x65cb88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CB84u, 0x65CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB8Cu;
label_65cb8c:
    // 0x65cb8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65CB8Cu;
    {
        const bool branch_taken_0x65cb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB8Cu;
        // 0x65cb90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cb8c) {
            ctx->pc = 0x65CBB4u;
            goto label_65cbb4;
        }
    }
    ctx->pc = 0x65CB94u;
label_65cb94:
    // 0x65cb94: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CB94u;
    SET_GPR_U32(ctx, 31, 0x65CB9Cu);
    ctx->pc = 0x65CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB94u;
    // 0x65cb98: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CB94u, 0x65CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB9Cu;
label_65cb9c:
    // 0x65cb9c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cba0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65cba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cba4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cba4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cba8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CBA8u;
    SET_GPR_U32(ctx, 31, 0x65CBB0u);
    ctx->pc = 0x65CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CBA8u;
    // 0x65cbac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CBA8u, 0x65CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CBB0u;
label_65cbb0:
    // 0x65cbb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x65cbb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65cbb4:
    // 0x65cbb4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65cbb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65cbb8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65cbb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65cbbc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65cbbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65cbc0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x65cbc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65cbc4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65cbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65cbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x65CBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CBC8u;
        // 0x65cbcc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CBD0u;
}
