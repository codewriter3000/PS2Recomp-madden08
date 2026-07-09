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

// Function: FUN_00554b20
// Address: 0x554b20 - 0x554d48
void FUN_00554b20_0x554b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554b20_0x554b20");
#endif

    switch (ctx->pc) {
        case 0x554b60u: goto label_554b60;
        case 0x554b80u: goto label_554b80;
        case 0x554bb4u: goto label_554bb4;
        case 0x554bc0u: goto label_554bc0;
        case 0x554bc8u: goto label_554bc8;
        case 0x554be0u: goto label_554be0;
        case 0x554be8u: goto label_554be8;
        case 0x554c10u: goto label_554c10;
        case 0x554c38u: goto label_554c38;
        case 0x554c60u: goto label_554c60;
        case 0x554c6cu: goto label_554c6c;
        case 0x554c78u: goto label_554c78;
        case 0x554ca0u: goto label_554ca0;
        case 0x554cd0u: goto label_554cd0;
        case 0x554cf0u: goto label_554cf0;
        default: break;
    }

    ctx->pc = 0x554b20u;

    // 0x554b20: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x554b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x554b24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554b28: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x554b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x554b2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x554b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554b30: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x554b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x554b34: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x554b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x554b38: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x554b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x554b3c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x554b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x554b40: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x554b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x554b44: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x554b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x554b48: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x554b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x554b4c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x554b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x554b50: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x554b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x554b54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x554b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x554b58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x554B58u;
    SET_GPR_U32(ctx, 31, 0x554B60u);
    ctx->pc = 0x554B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554B58u;
    // 0x554b5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x554B58u, 0x554B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554B60u;
label_554b60:
    // 0x554b60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x554b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x554b64: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x554b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x554b68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x554b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x554b6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554b70: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x554b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x554b74: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x554b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x554b78: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x554B78u;
    SET_GPR_U32(ctx, 31, 0x554B80u);
    ctx->pc = 0x554B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554B78u;
    // 0x554b7c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x554B78u, 0x554B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554B80u;
label_554b80:
    // 0x554b80: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x554b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x554b84: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x554b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x554b88: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x554b88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x554b8c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x554b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x554b90: 0x24496718  addiu       $t1, $v0, 0x6718
    ctx->pc = 0x554b90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 26392));
    // 0x554b94: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x554b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x554b98: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x554b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x554b9c: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x554b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x554ba0: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x554ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x554ba4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x554ba4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554ba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554bac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x554BACu;
    SET_GPR_U32(ctx, 31, 0x554BB4u);
    ctx->pc = 0x554BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554BACu;
    // 0x554bb0: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x554BACu, 0x554BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554BB4u;
label_554bb4:
    // 0x554bb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554bb8: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x554BB8u;
    SET_GPR_U32(ctx, 31, 0x554BC0u);
    ctx->pc = 0x554BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554BB8u;
    // 0x554bbc: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x554BB8u, 0x554BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554BC0u;
label_554bc0:
    // 0x554bc0: 0xc1552b8  jal         func_554AE0
    ctx->pc = 0x554BC0u;
    SET_GPR_U32(ctx, 31, 0x554BC8u);
    ctx->pc = 0x554BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554BC0u;
    // 0x554bc4: 0xaf828fa0  sw          $v0, -0x7060($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554AE0u, 0x554BC0u, 0x554BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554BC8u;
label_554bc8:
    // 0x554bc8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x554bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x554bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x554bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554bd0: 0x24a54f80  addiu       $a1, $a1, 0x4F80
    ctx->pc = 0x554bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20352));
    // 0x554bd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x554bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554bd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x554BD8u;
    SET_GPR_U32(ctx, 31, 0x554BE0u);
    ctx->pc = 0x554BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554BD8u;
    // 0x554bdc: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x554BD8u, 0x554BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554BE0u;
label_554be0:
    // 0x554be0: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x554be0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x554be4: 0x0  nop
    ctx->pc = 0x554be4u;
    // NOP
label_554be8:
    // 0x554be8: 0x113100  sll         $a2, $s1, 4
    ctx->pc = 0x554be8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x554bec: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x554becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x554bf0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x554bf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554bf4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x554bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x554bf8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x554bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x554bfc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x554bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x554c00: 0x3a63021  addu        $a2, $sp, $a2
    ctx->pc = 0x554c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x554c04: 0x24454fb8  addiu       $a1, $v0, 0x4FB8
    ctx->pc = 0x554c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20408));
    // 0x554c08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x554C08u;
    SET_GPR_U32(ctx, 31, 0x554C10u);
    ctx->pc = 0x554C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554C08u;
    // 0x554c0c: 0x26360001  addiu       $s6, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x554C08u, 0x554C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554C10u;
label_554c10:
    // 0x554c10: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x554c10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x554c14: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x554c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x554c18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x554c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554c1c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x554C1Cu;
    {
        const bool branch_taken_0x554c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x554C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554C1Cu;
        // 0x554c20: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554c1c) {
            ctx->pc = 0x554C88u;
            goto label_554c88;
        }
    }
    ctx->pc = 0x554C24u;
    // 0x554c24: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x554c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554c28: 0x24157fff  addiu       $s5, $zero, 0x7FFF
    ctx->pc = 0x554c28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x554c2c: 0x2411002d  addiu       $s1, $zero, 0x2D
    ctx->pc = 0x554c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x554c30: 0x3c14008b  lui         $s4, 0x8B
    ctx->pc = 0x554c30u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)139 << 16));
    // 0x554c34: 0xafb50050  sw          $s5, 0x50($sp)
    ctx->pc = 0x554c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
label_554c38:
    // 0x554c38: 0x3b33021  addu        $a2, $sp, $s3
    ctx->pc = 0x554c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x554c3c: 0xafb10054  sw          $s1, 0x54($sp)
    ctx->pc = 0x554c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 17));
    // 0x554c40: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x554c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x554c44: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x554c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
    // 0x554c48: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x554c48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x554c4c: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x554c4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x554c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x554c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554c54: 0x26854ff8  addiu       $a1, $s4, 0x4FF8
    ctx->pc = 0x554c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 20472));
    // 0x554c58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x554C58u;
    SET_GPR_U32(ctx, 31, 0x554C60u);
    ctx->pc = 0x554C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554C58u;
    // 0x554c5c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x554C58u, 0x554C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554C60u;
label_554c60:
    // 0x554c60: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x554c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x554c64: 0xc154ff2  jal         func_553FC8
    ctx->pc = 0x554C64u;
    SET_GPR_U32(ctx, 31, 0x554C6Cu);
    ctx->pc = 0x554C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554C64u;
    // 0x554c68: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553FC8u, 0x554C64u, 0x554C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554C6Cu;
label_554c6c:
    // 0x554c6c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x554c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x554c70: 0xc154ff2  jal         func_553FC8
    ctx->pc = 0x554C70u;
    SET_GPR_U32(ctx, 31, 0x554C78u);
    ctx->pc = 0x554C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554C70u;
    // 0x554c74: 0x8fa50058  lw          $a1, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553FC8u, 0x554C70u, 0x554C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554C78u;
label_554c78:
    // 0x554c78: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x554c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x554c7c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x554c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x554c80: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x554C80u;
    {
        const bool branch_taken_0x554c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x554c80) {
            ctx->pc = 0x554C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554C80u;
            // 0x554c84: 0xafb50050  sw          $s5, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554C38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554c38;
        }
    }
    ctx->pc = 0x554C88u;
label_554c88:
    // 0x554c88: 0x3b32021  addu        $a0, $sp, $s3
    ctx->pc = 0x554c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x554c8c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x554c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x554c90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x554C90u;
    {
        const bool branch_taken_0x554c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x554C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554C90u;
        // 0x554c94: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554c90) {
            ctx->pc = 0x554CA0u;
            goto label_554ca0;
        }
    }
    ctx->pc = 0x554C98u;
    // 0x554c98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x554C98u;
    SET_GPR_U32(ctx, 31, 0x554CA0u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x554C98u, 0x554CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554CA0u;
label_554ca0:
    // 0x554ca0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x554ca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x554ca4: 0x5440ffd0  bnel        $v0, $zero, . + 4 + (-0x30 << 2)
    ctx->pc = 0x554CA4u;
    {
        const bool branch_taken_0x554ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x554ca4) {
            ctx->pc = 0x554CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554CA4u;
            // 0x554ca8: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554be8;
        }
    }
    ctx->pc = 0x554CACu;
    // 0x554cac: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x554cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x554cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554cb4: 0x244ac468  addiu       $t2, $v0, -0x3B98
    ctx->pc = 0x554cb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952040));
    // 0x554cb8: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x554cb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x554cbc: 0x25480005  addiu       $t0, $t2, 0x5
    ctx->pc = 0x554cbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x554cc0: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x554cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x554cc4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x554cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x554cc8: 0xa91818  mult        $v1, $a1, $t1
    ctx->pc = 0x554cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x554ccc: 0x0  nop
    ctx->pc = 0x554cccu;
    // NOP
label_554cd0:
    // 0x554cd0: 0xa62018  mult        $a0, $a1, $a2
    ctx->pc = 0x554cd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x554cd4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x554cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x554cd8: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x554cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x554cdc: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x554cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x554ce0: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x554ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x554ce4: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x554ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x554ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x554ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554cec: 0x0  nop
    ctx->pc = 0x554cecu;
    // NOP
label_554cf0:
    // 0x554cf0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x554cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x554cf4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x554cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x554cf8: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x554cf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x554cfc: 0x0  nop
    ctx->pc = 0x554cfcu;
    // NOP
    // 0x554d00: 0x0  nop
    ctx->pc = 0x554d00u;
    // NOP
    // 0x554d04: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x554D04u;
    {
        const bool branch_taken_0x554d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x554D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554D04u;
        // 0x554d08: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554d04) {
            ctx->pc = 0x554CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554cf0;
        }
    }
    ctx->pc = 0x554D0Cu;
    // 0x554d0c: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x554d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x554d10: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x554D10u;
    {
        const bool branch_taken_0x554d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x554d10) {
            ctx->pc = 0x554D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554D10u;
            // 0x554d14: 0xa91818  mult        $v1, $a1, $t1 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x554CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554cd0;
        }
    }
    ctx->pc = 0x554D18u;
    // 0x554d18: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x554d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x554d1c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x554d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x554d20: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x554d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x554d24: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x554d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x554d28: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x554d28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x554d2c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x554d2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x554d30: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x554d30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x554d34: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x554d34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x554d38: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x554d38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x554d3c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x554d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x554d40: 0x3e00008  jr          $ra
    ctx->pc = 0x554D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554D40u;
        // 0x554d44: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554D48u;
}
