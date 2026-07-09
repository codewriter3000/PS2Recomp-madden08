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

// Function: sub_00404AE8
// Address: 0x404ae8 - 0x404cf0
void sub_00404AE8_0x404ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00404AE8_0x404ae8");
#endif

    switch (ctx->pc) {
        case 0x404b54u: goto label_404b54;
        case 0x404b64u: goto label_404b64;
        case 0x404b80u: goto label_404b80;
        case 0x404b88u: goto label_404b88;
        case 0x404b94u: goto label_404b94;
        case 0x404ba4u: goto label_404ba4;
        case 0x404bbcu: goto label_404bbc;
        case 0x404bd8u: goto label_404bd8;
        case 0x404c08u: goto label_404c08;
        case 0x404c18u: goto label_404c18;
        case 0x404c44u: goto label_404c44;
        case 0x404cbcu: goto label_404cbc;
        default: break;
    }

    ctx->pc = 0x404ae8u;

    // 0x404ae8: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x404ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x404aec: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x404aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x404af0: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x404af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x404af4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x404af4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404af8: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x404af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x404afc: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x404afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x404b00: 0x27b10120  addiu       $s1, $sp, 0x120
    ctx->pc = 0x404b00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x404b04: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x404b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x404b08: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x404b08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404b0c: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x404b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x404b10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x404b10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404b14: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x404b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x404b18: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x404b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x404b1c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x404b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x404b20: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x404b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x404b24: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x404b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x404b28: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x404b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x404b2c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x404b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404b30: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x404b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404b34: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x404b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404b38: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x404b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404b3c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x404b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404b40: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x404b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404b44: 0x24060108  addiu       $a2, $zero, 0x108
    ctx->pc = 0x404b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x404b48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x404b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404b4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x404B4Cu;
    SET_GPR_U32(ctx, 31, 0x404B54u);
    ctx->pc = 0x404B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404B4Cu;
    // 0x404b50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x404B4Cu, 0x404B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404B54u;
label_404b54:
    // 0x404b54: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x404b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x404b58: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x404b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x404b5c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x404B5Cu;
    SET_GPR_U32(ctx, 31, 0x404B64u);
    ctx->pc = 0x404B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404B5Cu;
    // 0x404b60: 0x24a53248  addiu       $a1, $a1, 0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404B5Cu, 0x404B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404B64u;
label_404b64:
    // 0x404b64: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x404b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x404b68: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x404b68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x404b6c: 0x24e73190  addiu       $a3, $a3, 0x3190
    ctx->pc = 0x404b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
    // 0x404b70: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x404b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x404b74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x404b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404b78: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x404B78u;
    SET_GPR_U32(ctx, 31, 0x404B80u);
    ctx->pc = 0x404B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404B78u;
    // 0x404b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x404B78u, 0x404B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404B80u;
label_404b80:
    // 0x404b80: 0xc100d58  jal         func_403560
    ctx->pc = 0x404B80u;
    SET_GPR_U32(ctx, 31, 0x404B88u);
    ctx->pc = 0x404B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404B80u;
    // 0x404b84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403560u, 0x404B80u, 0x404B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404B88u;
label_404b88:
    // 0x404b88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x404b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404b8c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x404B8Cu;
    SET_GPR_U32(ctx, 31, 0x404B94u);
    ctx->pc = 0x404B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404B8Cu;
    // 0x404b90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x404B8Cu, 0x404B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404B94u;
label_404b94:
    // 0x404b94: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x404b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x404b98: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x404b98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x404b9c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x404B9Cu;
    SET_GPR_U32(ctx, 31, 0x404BA4u);
    ctx->pc = 0x404BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404B9Cu;
    // 0x404ba0: 0x24a53270  addiu       $a1, $a1, 0x3270 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404B9Cu, 0x404BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404BA4u;
label_404ba4:
    // 0x404ba4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x404ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x404ba8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x404ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404bac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404bb0: 0x24e73318  addiu       $a3, $a3, 0x3318
    ctx->pc = 0x404bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13080));
    // 0x404bb4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x404BB4u;
    SET_GPR_U32(ctx, 31, 0x404BBCu);
    ctx->pc = 0x404BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404BB4u;
    // 0x404bb8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x404BB4u, 0x404BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404BBCu;
label_404bbc:
    // 0x404bbc: 0x83b00020  lb          $s0, 0x20($sp)
    ctx->pc = 0x404bbcu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x404bc0: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x404bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x404bc4: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x404BC4u;
    {
        const bool branch_taken_0x404bc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x404BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404BC4u;
        // 0x404bc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404bc4) {
            ctx->pc = 0x404C10u;
            goto label_404c10;
        }
    }
    ctx->pc = 0x404BCCu;
    // 0x404bcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x404bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404bd0: 0xc10176a  jal         func_405DA8
    ctx->pc = 0x404BD0u;
    SET_GPR_U32(ctx, 31, 0x404BD8u);
    ctx->pc = 0x404BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404BD0u;
    // 0x404bd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405DA8u, 0x404BD0u, 0x404BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404BD8u;
label_404bd8:
    // 0x404bd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x404bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404bdc: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x404BDCu;
    {
        const bool branch_taken_0x404bdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x404BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404BDCu;
        // 0x404be0: 0x3c030009  lui         $v1, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)9 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404bdc) {
            ctx->pc = 0x404BF4u;
            goto label_404bf4;
        }
    }
    ctx->pc = 0x404BE4u;
    // 0x404be4: 0x8ca200e4  lw          $v0, 0xE4($a1)
    ctx->pc = 0x404be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 228)));
    // 0x404be8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x404be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x404bec: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x404BECu;
    {
        const bool branch_taken_0x404bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x404BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404BECu;
        // 0x404bf0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404bec) {
            ctx->pc = 0x404CCCu;
            goto label_404ccc;
        }
    }
    ctx->pc = 0x404BF4u;
label_404bf4:
    // 0x404bf4: 0x3c06000c  lui         $a2, 0xC
    ctx->pc = 0x404bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12 << 16));
    // 0x404bf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x404bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404bfc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x404bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404c00: 0xc1011ee  jal         func_4047B8
    ctx->pc = 0x404C00u;
    SET_GPR_U32(ctx, 31, 0x404C08u);
    ctx->pc = 0x404C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404C00u;
    // 0x404c04: 0x34c60004  ori         $a2, $a2, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4047B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4047B8u, 0x404C00u, 0x404C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404C08u;
label_404c08:
    // 0x404c08: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x404C08u;
    {
        const bool branch_taken_0x404c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x404C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C08u;
        // 0x404c0c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c08) {
            ctx->pc = 0x404CCCu;
            goto label_404ccc;
        }
    }
    ctx->pc = 0x404C10u;
label_404c10:
    // 0x404c10: 0xc100cd4  jal         func_403350
    ctx->pc = 0x404C10u;
    SET_GPR_U32(ctx, 31, 0x404C18u);
    ctx->pc = 0x404C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404C10u;
    // 0x404c14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403350u, 0x404C10u, 0x404C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404C18u;
label_404c18:
    // 0x404c18: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x404c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x404c1c: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x404c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x404c20: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x404c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x404c24: 0x12040004  beq         $s0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x404C24u;
    {
        const bool branch_taken_0x404c24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x404C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C24u;
        // 0x404c28: 0xafa30204  sw          $v1, 0x204($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c24) {
            ctx->pc = 0x404C38u;
            goto label_404c38;
        }
    }
    ctx->pc = 0x404C2Cu;
    // 0x404c2c: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x404c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x404c30: 0x16020020  bne         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x404C30u;
    {
        const bool branch_taken_0x404c30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x404C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C30u;
        // 0x404c34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c30) {
            ctx->pc = 0x404CB4u;
            goto label_404cb4;
        }
    }
    ctx->pc = 0x404C38u;
label_404c38:
    // 0x404c38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x404c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404c3c: 0xc10176a  jal         func_405DA8
    ctx->pc = 0x404C3Cu;
    SET_GPR_U32(ctx, 31, 0x404C44u);
    ctx->pc = 0x404C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404C3Cu;
    // 0x404c40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405DA8u, 0x404C3Cu, 0x404C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404C44u;
label_404c44:
    // 0x404c44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x404c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404c48: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x404C48u;
    {
        const bool branch_taken_0x404c48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x404C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C48u;
        // 0x404c4c: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c48) {
            ctx->pc = 0x404CB0u;
            goto label_404cb0;
        }
    }
    ctx->pc = 0x404C50u;
    // 0x404c50: 0x8ca400e4  lw          $a0, 0xE4($a1)
    ctx->pc = 0x404c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 228)));
    // 0x404c54: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x404c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x404c58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x404C58u;
    {
        const bool branch_taken_0x404c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C58u;
        // 0x404c5c: 0x8fa20204  lw          $v0, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c58) {
            ctx->pc = 0x404C6Cu;
            goto label_404c6c;
        }
    }
    ctx->pc = 0x404C60u;
    // 0x404c60: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x404c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x404c64: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x404C64u;
    {
        const bool branch_taken_0x404c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x404C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C64u;
        // 0x404c68: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c64) {
            ctx->pc = 0x404C8Cu;
            goto label_404c8c;
        }
    }
    ctx->pc = 0x404C6Cu;
label_404c6c:
    // 0x404c6c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x404c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x404c70: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x404c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x404c74: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x404C74u;
    {
        const bool branch_taken_0x404c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C74u;
        // 0x404c78: 0x8fa20204  lw          $v0, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c74) {
            ctx->pc = 0x404CB0u;
            goto label_404cb0;
        }
    }
    ctx->pc = 0x404C7Cu;
    // 0x404c7c: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x404c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x404c80: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x404C80u;
    {
        const bool branch_taken_0x404c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x404C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404C80u;
        // 0x404c84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404c80) {
            ctx->pc = 0x404CB4u;
            goto label_404cb4;
        }
    }
    ctx->pc = 0x404C88u;
    // 0x404c88: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x404c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_404c8c:
    // 0x404c8c: 0x3c04fffb  lui         $a0, 0xFFFB
    ctx->pc = 0x404c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65531 << 16));
    // 0x404c90: 0xafa20204  sw          $v0, 0x204($sp)
    ctx->pc = 0x404c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 2));
    // 0x404c94: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x404c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x404c98: 0x3c03fff7  lui         $v1, 0xFFF7
    ctx->pc = 0x404c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65527 << 16));
    // 0x404c9c: 0x8ca200e4  lw          $v0, 0xE4($a1)
    ctx->pc = 0x404c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 228)));
    // 0x404ca0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x404ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x404ca4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x404ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x404ca8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x404ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x404cac: 0xaca200e4  sw          $v0, 0xE4($a1)
    ctx->pc = 0x404cacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 228), GPR_U32(ctx, 2));
label_404cb0:
    // 0x404cb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x404cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_404cb4:
    // 0x404cb4: 0xc101192  jal         func_404648
    ctx->pc = 0x404CB4u;
    SET_GPR_U32(ctx, 31, 0x404CBCu);
    ctx->pc = 0x404CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404CB4u;
    // 0x404cb8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404648u, 0x404CB4u, 0x404CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404CBCu;
label_404cbc:
    // 0x404cbc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x404cbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404cc0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x404cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x404cc4: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x404cc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x404cc8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x404cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_404ccc:
    // 0x404ccc: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x404cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x404cd0: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x404cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x404cd4: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x404cd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x404cd8: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x404cd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x404cdc: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x404cdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x404ce0: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x404ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x404ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x404CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404CE4u;
        // 0x404ce8: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x404CECu;
    // 0x404cec: 0x0  nop
    ctx->pc = 0x404cecu;
    // NOP
}
