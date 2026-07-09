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

// Function: FUN_002aa968
// Address: 0x2aa968 - 0x2aaab0
void FUN_002aa968_0x2aa968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa968_0x2aa968");
#endif

    switch (ctx->pc) {
        case 0x2aa9c4u: goto label_2aa9c4;
        case 0x2aa9dcu: goto label_2aa9dc;
        case 0x2aa9e8u: goto label_2aa9e8;
        case 0x2aaa14u: goto label_2aaa14;
        case 0x2aaa44u: goto label_2aaa44;
        case 0x2aaa64u: goto label_2aaa64;
        case 0x2aaa74u: goto label_2aaa74;
        case 0x2aaa84u: goto label_2aaa84;
        default: break;
    }

    ctx->pc = 0x2aa968u;

    // 0x2aa968: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2aa968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x2aa96c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x2aa96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x2aa970: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x2aa970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x2aa974: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2aa974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa978: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x2aa978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x2aa97c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2aa97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa980: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x2aa980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x2aa984: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2aa984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa988: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x2aa988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x2aa98c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2aa98cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa990: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x2aa990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x2aa994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aa994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa998: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x2aa998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x2aa99c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2aa99cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9a0: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x2aa9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x2aa9a4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2aa9a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9a8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2aa9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x2aa9ac: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x2aa9acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9b0: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x2aa9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x2aa9b4: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2aa9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2aa9b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aa9b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9bc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AA9BCu;
    SET_GPR_U32(ctx, 31, 0x2AA9C4u);
    ctx->pc = 0x2AA9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA9BCu;
    // 0x2aa9c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AA9BCu, 0x2AA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA9C4u;
label_2aa9c4:
    // 0x2aa9c4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2aa9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2aa9c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aa9c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2aa9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aa9d0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2aa9d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9d4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AA9D4u;
    SET_GPR_U32(ctx, 31, 0x2AA9DCu);
    ctx->pc = 0x2AA9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA9D4u;
    // 0x2aa9d8: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AA9D4u, 0x2AA9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA9DCu;
label_2aa9dc:
    // 0x2aa9dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aa9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9e0: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AA9E0u;
    SET_GPR_U32(ctx, 31, 0x2AA9E8u);
    ctx->pc = 0x2AA9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA9E0u;
    // 0x2aa9e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AA9E0u, 0x2AA9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA9E8u;
label_2aa9e8:
    // 0x2aa9e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2aa9e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa9ec: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x2aa9ecu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2aa9f0: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x2aa9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2aa9f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2aa9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2aa9f8: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x2aa9f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2aa9fc: 0x24426140  addiu       $v0, $v0, 0x6140
    ctx->pc = 0x2aa9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24896));
    // 0x2aaa00: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2aaa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2aaa04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aaa04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaa08: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2aaa08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2aaa0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAA0Cu;
    SET_GPR_U32(ctx, 31, 0x2AAA14u);
    ctx->pc = 0x2AAA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA0Cu;
    // 0x2aaa10: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAA0Cu, 0x2AAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA14u;
label_2aaa14:
    // 0x2aaa14: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x2aaa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aaa18: 0x12430012  beq         $s2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2AAA18u;
    {
        const bool branch_taken_0x2aaa18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAA18u;
        // 0x2aaa1c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaa18) {
            ctx->pc = 0x2AAA64u;
            goto label_2aaa64;
        }
    }
    ctx->pc = 0x2AAA20u;
    // 0x2aaa20: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aaa20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aaa24: 0x244211e0  addiu       $v0, $v0, 0x11E0
    ctx->pc = 0x2aaa24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4576));
    // 0x2aaa28: 0x24a5f5b0  addiu       $a1, $a1, -0xA50
    ctx->pc = 0x2aaa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
    // 0x2aaa2c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2aaa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2aaa30: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2aaa30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaa34: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2aaa34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2aaa38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aaa38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaa3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AAA3Cu;
    SET_GPR_U32(ctx, 31, 0x2AAA44u);
    ctx->pc = 0x2AAA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA3Cu;
    // 0x2aaa40: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AAA3Cu, 0x2AAA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA44u;
label_2aaa44:
    // 0x2aaa44: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AAA44u;
    {
        const bool branch_taken_0x2aaa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAA44u;
        // 0x2aaa48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaa44) {
            ctx->pc = 0x2AAA68u;
            goto label_2aaa68;
        }
    }
    ctx->pc = 0x2AAA4Cu;
    // 0x2aaa4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2aaa4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2aaa50: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x2aaa50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2aaa54: 0x24c6d848  addiu       $a2, $a2, -0x27B8
    ctx->pc = 0x2aaa54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957128));
    // 0x2aaa58: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2aaa58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaa5c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AAA5Cu;
    SET_GPR_U32(ctx, 31, 0x2AAA64u);
    ctx->pc = 0x2AAA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA5Cu;
    // 0x2aaa60: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AAA5Cu, 0x2AAA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA64u;
label_2aaa64:
    // 0x2aaa64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2aaa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2aaa68:
    // 0x2aaa68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2aaa68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaa6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAA6Cu;
    SET_GPR_U32(ctx, 31, 0x2AAA74u);
    ctx->pc = 0x2AAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA6Cu;
    // 0x2aaa70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAA6Cu, 0x2AAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA74u;
label_2aaa74:
    // 0x2aaa74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2aaa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaa78: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2aaa78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaa7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAA7Cu;
    SET_GPR_U32(ctx, 31, 0x2AAA84u);
    ctx->pc = 0x2AAA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA7Cu;
    // 0x2aaa80: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAA7Cu, 0x2AAA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA84u;
label_2aaa84:
    // 0x2aaa84: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x2aaa84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2aaa88: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x2aaa88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2aaa8c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x2aaa8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2aaa90: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x2aaa90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2aaa94: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x2aaa94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2aaa98: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x2aaa98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2aaa9c: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x2aaa9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2aaaa0: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x2aaaa0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2aaaa4: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x2aaaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2aaaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AAAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AAAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAAA8u;
        // 0x2aaaac: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AAAB0u;
}
