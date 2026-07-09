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

// Function: FUN_006b4f38
// Address: 0x6b4f38 - 0x6b5190
void FUN_006b4f38_0x6b4f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b4f38_0x6b4f38");
#endif

    switch (ctx->pc) {
        case 0x6b4f9cu: goto label_6b4f9c;
        case 0x6b4facu: goto label_6b4fac;
        case 0x6b4fc4u: goto label_6b4fc4;
        case 0x6b4fdcu: goto label_6b4fdc;
        case 0x6b4ff0u: goto label_6b4ff0;
        case 0x6b5010u: goto label_6b5010;
        case 0x6b5064u: goto label_6b5064;
        case 0x6b50b8u: goto label_6b50b8;
        case 0x6b50d8u: goto label_6b50d8;
        case 0x6b512cu: goto label_6b512c;
        case 0x6b517cu: goto label_6b517c;
        default: break;
    }

    ctx->pc = 0x6b4f38u;

    // 0x6b4f38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b4f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b4f3c: 0x8f88b8d8  lw          $t0, -0x4728($gp)
    ctx->pc = 0x6b4f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4f40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b4f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b4f44: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6b4f44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4f48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b4f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b4f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b4f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b4f50: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x6b4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x6b4f54: 0x10430089  beq         $v0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x6B4F54u;
    {
        const bool branch_taken_0x6b4f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6B4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4F54u;
        // 0x6b4f58: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4f54) {
            ctx->pc = 0x6B517Cu;
            goto label_6b517c;
        }
    }
    ctx->pc = 0x6B4F5Cu;
    // 0x6b4f5c: 0xad030020  sw          $v1, 0x20($t0)
    ctx->pc = 0x6b4f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 3));
    // 0x6b4f60: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x6b4f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6b4f64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6b4f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6b4f68: 0x9046002b  lbu         $a2, 0x2B($v0)
    ctx->pc = 0x6b4f68u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x6b4f6c: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x6b4f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x6b4f70: 0x34e74e40  ori         $a3, $a3, 0x4E40
    ctx->pc = 0x6b4f70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20032);
    // 0x6b4f74: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b4f74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b4f78: 0xa6180a  movz        $v1, $a1, $a2
    ctx->pc = 0x6b4f78u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x6b4f7c: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x6b4f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x6b4f80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b4f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b4f84: 0x25060a28  addiu       $a2, $t0, 0xA28
    ctx->pc = 0x6b4f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 2600));
    // 0x6b4f88: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x6b4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6b4f8c: 0x36102a14  ori         $s0, $s0, 0x2A14
    ctx->pc = 0x6b4f8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)10772);
    // 0x6b4f90: 0x94650028  lhu         $a1, 0x28($v1)
    ctx->pc = 0x6b4f90u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x6b4f94: 0xc1ad60c  jal         func_6B5830
    ctx->pc = 0x6B4F94u;
    SET_GPR_U32(ctx, 31, 0x6B4F9Cu);
    ctx->pc = 0x6B4F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4F94u;
    // 0x6b4f98: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5830u, 0x6B4F94u, 0x6B4F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4F9Cu;
label_6b4f9c:
    // 0x6b4f9c: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b4f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4fa0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6b4fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b4fa4: 0xc1695c0  jal         func_5A5700
    ctx->pc = 0x6B4FA4u;
    SET_GPR_U32(ctx, 31, 0x6B4FACu);
    ctx->pc = 0x6B4FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4FA4u;
    // 0x6b4fa8: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5700u, 0x6B4FA4u, 0x6B4FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4FACu;
label_6b4fac:
    // 0x6b4fac: 0x8f85b8d8  lw          $a1, -0x4728($gp)
    ctx->pc = 0x6b4facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4fb0: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x6b4fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x6b4fb4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4fb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4fb8: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x6b4fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x6b4fbc: 0xc16b082  jal         func_5AC208
    ctx->pc = 0x6B4FBCu;
    SET_GPR_U32(ctx, 31, 0x6B4FC4u);
    ctx->pc = 0x6B4FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4FBCu;
    // 0x6b4fc0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC208u, 0x6B4FBCu, 0x6B4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4FC4u;
label_6b4fc4:
    // 0x6b4fc4: 0x8f85b8d8  lw          $a1, -0x4728($gp)
    ctx->pc = 0x6b4fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4fc8: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x6b4fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x6b4fcc: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4fccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4fd0: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x6b4fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x6b4fd4: 0xc16b082  jal         func_5AC208
    ctx->pc = 0x6B4FD4u;
    SET_GPR_U32(ctx, 31, 0x6B4FDCu);
    ctx->pc = 0x6B4FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4FD4u;
    // 0x6b4fd8: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC208u, 0x6B4FD4u, 0x6B4FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4FDCu;
label_6b4fdc:
    // 0x6b4fdc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4fe0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b4fe4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4fe4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4fe8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B4FE8u;
    SET_GPR_U32(ctx, 31, 0x6B4FF0u);
    ctx->pc = 0x6B4FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4FE8u;
    // 0x6b4fec: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B4FE8u, 0x6B4FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4FF0u;
label_6b4ff0:
    // 0x6b4ff0: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4ff4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b4ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4ff8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x6b4ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6b4ffc: 0x24644e40  addiu       $a0, $v1, 0x4E40
    ctx->pc = 0x6b4ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20032));
    // 0x6b5000: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x6b5000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x6b5004: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b5004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b5008: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B5008u;
    {
        const bool branch_taken_0x6b5008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5008u;
        // 0x6b500c: 0x24636400  addiu       $v1, $v1, 0x6400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5008) {
            ctx->pc = 0x6B5064u;
            goto label_6b5064;
        }
    }
    ctx->pc = 0x6B5010u;
label_6b5010:
    // 0x6b5010: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x6b5010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b5014: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x6b5014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b5018: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x6b5018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b501c: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x6b501cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b5020: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x6b5020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b5024: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x6b5024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b5028: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x6b5028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b502c: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x6b502cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b5030: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x6b5030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5034: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x6b5034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5038: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x6b5038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b503c: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x6b503cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5040: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x6b5040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5044: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x6b5044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5048: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x6b5048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b504c: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x6b504cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5050: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b5050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b5054: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B5054u;
    {
        const bool branch_taken_0x6b5054 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5054u;
        // 0x6b5058: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5054) {
            ctx->pc = 0x6B5010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b5010;
        }
    }
    ctx->pc = 0x6B505Cu;
    // 0x6b505c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B505Cu;
    {
        const bool branch_taken_0x6b505c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b505c) {
            ctx->pc = 0x6B5090u;
            goto label_6b5090;
        }
    }
    ctx->pc = 0x6B5064u;
label_6b5064:
    // 0x6b5064: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x6b5064u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b5068: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x6b5068u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b506c: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x6b506cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6b5070: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x6b5070u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6b5074: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x6b5074u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x6b5078: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x6b5078u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x6b507c: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x6b507cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x6b5080: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x6b5080u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x6b5084: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b5084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b5088: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B5088u;
    {
        const bool branch_taken_0x6b5088 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5088u;
        // 0x6b508c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5088) {
            ctx->pc = 0x6B5064u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b5064;
        }
    }
    ctx->pc = 0x6B5090u;
label_6b5090:
    // 0x6b5090: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x6b5090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b5094: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x6b5094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b5098: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x6b5098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b509c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b509cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b50a0: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x6b50a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b50a4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b50a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b50a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b50ac: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b50acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b50b0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B50B0u;
    SET_GPR_U32(ctx, 31, 0x6B50B8u);
    ctx->pc = 0x6B50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B50B0u;
    // 0x6b50b4: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B50B0u, 0x6B50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B50B8u;
label_6b50b8:
    // 0x6b50b8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b50b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b50bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b50bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b50c0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6b50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b50c4: 0x24644e40  addiu       $a0, $v1, 0x4E40
    ctx->pc = 0x6b50c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20032));
    // 0x6b50c8: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x6b50c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x6b50cc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b50ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b50d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B50D0u;
    {
        const bool branch_taken_0x6b50d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B50D0u;
        // 0x6b50d4: 0x24636400  addiu       $v1, $v1, 0x6400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b50d0) {
            ctx->pc = 0x6B512Cu;
            goto label_6b512c;
        }
    }
    ctx->pc = 0x6B50D8u;
label_6b50d8:
    // 0x6b50d8: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x6b50d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b50dc: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x6b50dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b50e0: 0x6882000f  ldl         $v0, 0xF($a0)
    ctx->pc = 0x6b50e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b50e4: 0x6c820008  ldr         $v0, 0x8($a0)
    ctx->pc = 0x6b50e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b50e8: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x6b50e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b50ec: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x6b50ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b50f0: 0x6887001f  ldl         $a3, 0x1F($a0)
    ctx->pc = 0x6b50f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b50f4: 0x6c870018  ldr         $a3, 0x18($a0)
    ctx->pc = 0x6b50f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b50f8: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x6b50f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b50fc: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x6b50fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5100: 0xb0a2000f  sdl         $v0, 0xF($a1)
    ctx->pc = 0x6b5100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5104: 0xb4a20008  sdr         $v0, 0x8($a1)
    ctx->pc = 0x6b5104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5108: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x6b5108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b510c: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x6b510cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5110: 0xb0a7001f  sdl         $a3, 0x1F($a1)
    ctx->pc = 0x6b5110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5114: 0xb4a70018  sdr         $a3, 0x18($a1)
    ctx->pc = 0x6b5114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5118: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b5118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b511c: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B511Cu;
    {
        const bool branch_taken_0x6b511c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B511Cu;
        // 0x6b5120: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b511c) {
            ctx->pc = 0x6B50D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b50d8;
        }
    }
    ctx->pc = 0x6B5124u;
    // 0x6b5124: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B5124u;
    {
        const bool branch_taken_0x6b5124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b5124) {
            ctx->pc = 0x6B5158u;
            goto label_6b5158;
        }
    }
    ctx->pc = 0x6B512Cu;
label_6b512c:
    // 0x6b512c: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x6b512cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b5130: 0xdc820008  ld          $v0, 0x8($a0)
    ctx->pc = 0x6b5130u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b5134: 0xdc860010  ld          $a2, 0x10($a0)
    ctx->pc = 0x6b5134u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6b5138: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x6b5138u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6b513c: 0xfca80000  sd          $t0, 0x0($a1)
    ctx->pc = 0x6b513cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 8));
    // 0x6b5140: 0xfca20008  sd          $v0, 0x8($a1)
    ctx->pc = 0x6b5140u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
    // 0x6b5144: 0xfca60010  sd          $a2, 0x10($a1)
    ctx->pc = 0x6b5144u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 6));
    // 0x6b5148: 0xfca70018  sd          $a3, 0x18($a1)
    ctx->pc = 0x6b5148u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 7));
    // 0x6b514c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b514cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b5150: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B5150u;
    {
        const bool branch_taken_0x6b5150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5150u;
        // 0x6b5154: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5150) {
            ctx->pc = 0x6B512Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b512c;
        }
    }
    ctx->pc = 0x6B5158u;
label_6b5158:
    // 0x6b5158: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x6b5158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b515c: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x6b515cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b5160: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x6b5160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5164: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x6b5164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b5168: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6b5168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6b516c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b516cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5170: 0x34844e40  ori         $a0, $a0, 0x4E40
    ctx->pc = 0x6b5170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20032);
    // 0x6b5174: 0xc1ad3a8  jal         func_6B4EA0
    ctx->pc = 0x6B5174u;
    SET_GPR_U32(ctx, 31, 0x6B517Cu);
    ctx->pc = 0x6B5178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5174u;
    // 0x6b5178: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4EA0u, 0x6B5174u, 0x6B517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B517Cu;
label_6b517c:
    // 0x6b517c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b517cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b5180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b5180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b5184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b5184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b5188: 0x3e00008  jr          $ra
    ctx->pc = 0x6B5188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5188u;
        // 0x6b518c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B5188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B5190u;
}
