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

// Function: FUN_00475e98
// Address: 0x475e98 - 0x476050
void FUN_00475e98_0x475e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00475e98_0x475e98");
#endif

    switch (ctx->pc) {
        case 0x475ee8u: goto label_475ee8;
        case 0x475ef8u: goto label_475ef8;
        case 0x475f08u: goto label_475f08;
        case 0x475f1cu: goto label_475f1c;
        case 0x475f2cu: goto label_475f2c;
        case 0x475f50u: goto label_475f50;
        case 0x475f74u: goto label_475f74;
        case 0x475f94u: goto label_475f94;
        case 0x475facu: goto label_475fac;
        case 0x475fb4u: goto label_475fb4;
        case 0x475fc4u: goto label_475fc4;
        case 0x475fd4u: goto label_475fd4;
        case 0x475fecu: goto label_475fec;
        case 0x475ffcu: goto label_475ffc;
        case 0x476014u: goto label_476014;
        case 0x47602cu: goto label_47602c;
        default: break;
    }

    ctx->pc = 0x475e98u;

    // 0x475e98: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x475e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x475e9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x475e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x475ea0: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x475ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x475ea4: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x475ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x475ea8: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x475ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x475eac: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x475eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x475eb0: 0x26105a58  addiu       $s0, $s0, 0x5A58
    ctx->pc = 0x475eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23128));
    // 0x475eb4: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x475eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x475eb8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x475eb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ebc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x475ebcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ec0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x475ec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ec4: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x475ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x475ec8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x475ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ecc: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x475eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x475ed0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x475ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ed4: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x475ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x475ed8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x475ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x475edc: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x475edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x475ee0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x475EE0u;
    SET_GPR_U32(ctx, 31, 0x475EE8u);
    ctx->pc = 0x475EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475EE0u;
    // 0x475ee4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x475EE0u, 0x475EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475EE8u;
label_475ee8:
    // 0x475ee8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x475ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475eec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x475eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ef0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x475EF0u;
    SET_GPR_U32(ctx, 31, 0x475EF8u);
    ctx->pc = 0x475EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475EF0u;
    // 0x475ef4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x475EF0u, 0x475EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475EF8u;
label_475ef8:
    // 0x475ef8: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x475ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x475efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475f00: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x475F00u;
    SET_GPR_U32(ctx, 31, 0x475F08u);
    ctx->pc = 0x475F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475F00u;
    // 0x475f04: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x475F00u, 0x475F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475F08u;
label_475f08:
    // 0x475f08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475F08u;
    {
        const bool branch_taken_0x475f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475F08u;
        // 0x475f0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475f08) {
            ctx->pc = 0x475F1Cu;
            goto label_475f1c;
        }
    }
    ctx->pc = 0x475F10u;
    // 0x475f10: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x475f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x475f14: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x475F14u;
    SET_GPR_U32(ctx, 31, 0x475F1Cu);
    ctx->pc = 0x475F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475F14u;
    // 0x475f18: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x475F14u, 0x475F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475F1Cu;
label_475f1c:
    // 0x475f1c: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x475f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x475f20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475f24: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x475F24u;
    SET_GPR_U32(ctx, 31, 0x475F2Cu);
    ctx->pc = 0x475F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475F24u;
    // 0x475f28: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x475F24u, 0x475F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475F2Cu;
label_475f2c:
    // 0x475f2c: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x475F2Cu;
    {
        const bool branch_taken_0x475f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475F2Cu;
        // 0x475f30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475f2c) {
            ctx->pc = 0x476030u;
            goto label_476030;
        }
    }
    ctx->pc = 0x475F34u;
    // 0x475f34: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475f38: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x475f38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475f3c: 0x24a574e8  addiu       $a1, $a1, 0x74E8
    ctx->pc = 0x475f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29928));
    // 0x475f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475f44: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x475f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x475f48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x475F48u;
    SET_GPR_U32(ctx, 31, 0x475F50u);
    ctx->pc = 0x475F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475F48u;
    // 0x475f4c: 0x27a70104  addiu       $a3, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x475F48u, 0x475F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475F50u;
label_475f50:
    // 0x475f50: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x475F50u;
    {
        const bool branch_taken_0x475f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475F50u;
        // 0x475f54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475f50) {
            ctx->pc = 0x476004u;
            goto label_476004;
        }
    }
    ctx->pc = 0x475F58u;
    // 0x475f58: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475f5c: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x475f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x475f60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475f64: 0x24a57530  addiu       $a1, $a1, 0x7530
    ctx->pc = 0x475f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30000));
    // 0x475f68: 0xafa00108  sw          $zero, 0x108($sp)
    ctx->pc = 0x475f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
    // 0x475f6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x475F6Cu;
    SET_GPR_U32(ctx, 31, 0x475F74u);
    ctx->pc = 0x475F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475F6Cu;
    // 0x475f70: 0x27a60108  addiu       $a2, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x475F6Cu, 0x475F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475F74u;
label_475f74:
    // 0x475f74: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x475f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x475f78: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x475f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x475f7c: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x475f7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x475f80: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x475f80u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x475f84: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x475F84u;
    {
        const bool branch_taken_0x475f84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x475F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475F84u;
        // 0x475f88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475f84) {
            ctx->pc = 0x476004u;
            goto label_476004;
        }
    }
    ctx->pc = 0x475F8Cu;
    // 0x475f8c: 0xc11d782  jal         func_475E08
    ctx->pc = 0x475F8Cu;
    SET_GPR_U32(ctx, 31, 0x475F94u);
    ctx->pc = 0x475F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475F8Cu;
    // 0x475f90: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475E08u, 0x475F8Cu, 0x475F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475F94u;
label_475f94:
    // 0x475f94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x475f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475f98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x475f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x475f9c: 0x56220019  bnel        $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x475F9Cu;
    {
        const bool branch_taken_0x475f9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x475f9c) {
            ctx->pc = 0x475FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x475F9Cu;
            // 0x475fa0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476004u;
            goto label_476004;
        }
    }
    ctx->pc = 0x475FA4u;
    // 0x475fa4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x475FA4u;
    SET_GPR_U32(ctx, 31, 0x475FACu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x475FA4u, 0x475FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475FACu;
label_475fac:
    // 0x475fac: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x475FACu;
    SET_GPR_U32(ctx, 31, 0x475FB4u);
    ctx->pc = 0x475FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475FACu;
    // 0x475fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x475FACu, 0x475FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475FB4u;
label_475fb4:
    // 0x475fb4: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x475fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x475fb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x475fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475fbc: 0xc11c236  jal         func_4708D8
    ctx->pc = 0x475FBCu;
    SET_GPR_U32(ctx, 31, 0x475FC4u);
    ctx->pc = 0x475FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475FBCu;
    // 0x475fc0: 0x8fa60100  lw          $a2, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4708D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4708D8u, 0x475FBCu, 0x475FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475FC4u;
label_475fc4:
    // 0x475fc4: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x475fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x475fc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x475fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x475fcc: 0xc097d56  jal         func_25F558
    ctx->pc = 0x475FCCu;
    SET_GPR_U32(ctx, 31, 0x475FD4u);
    ctx->pc = 0x475FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475FCCu;
    // 0x475fd0: 0x8fa60100  lw          $a2, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F558u, 0x475FCCu, 0x475FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475FD4u;
label_475fd4:
    // 0x475fd4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475fd8: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x475fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x475fdc: 0x24a57570  addiu       $a1, $a1, 0x7570
    ctx->pc = 0x475fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30064));
    // 0x475fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475fe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x475FE4u;
    SET_GPR_U32(ctx, 31, 0x475FECu);
    ctx->pc = 0x475FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475FE4u;
    // 0x475fe8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x475FE4u, 0x475FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475FECu;
label_475fec:
    // 0x475fec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x475fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ff0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x475ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ff4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x475FF4u;
    SET_GPR_U32(ctx, 31, 0x475FFCu);
    ctx->pc = 0x475FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475FF4u;
    // 0x475ff8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x475FF4u, 0x475FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475FFCu;
label_475ffc:
    // 0x475ffc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x475FFCu;
    {
        const bool branch_taken_0x475ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x476000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475FFCu;
        // 0x476000: 0x3c054f43  lui         $a1, 0x4F43 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475ffc) {
            ctx->pc = 0x476008u;
            goto label_476008;
        }
    }
    ctx->pc = 0x476004u;
label_476004:
    // 0x476004: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x476004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
label_476008:
    // 0x476008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47600c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x47600Cu;
    SET_GPR_U32(ctx, 31, 0x476014u);
    ctx->pc = 0x476010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47600Cu;
    // 0x476010: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x47600Cu, 0x476014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476014u;
label_476014:
    // 0x476014: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x476014u;
    {
        const bool branch_taken_0x476014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x476018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476014u;
        // 0x476018: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476014) {
            ctx->pc = 0x476030u;
            goto label_476030;
        }
    }
    ctx->pc = 0x47601Cu;
    // 0x47601c: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x47601cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x476020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476024: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x476024u;
    SET_GPR_U32(ctx, 31, 0x47602Cu);
    ctx->pc = 0x476028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476024u;
    // 0x476028: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x476024u, 0x47602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47602Cu;
label_47602c:
    // 0x47602c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x47602cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_476030:
    // 0x476030: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x476030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x476034: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x476034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x476038: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x476038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x47603c: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x47603cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x476040: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x476040u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x476044: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x476044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x476048: 0x3e00008  jr          $ra
    ctx->pc = 0x476048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476048u;
        // 0x47604c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476050u;
}
