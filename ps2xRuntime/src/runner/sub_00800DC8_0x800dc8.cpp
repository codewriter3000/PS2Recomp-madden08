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

// Function: sub_00800DC8
// Address: 0x800dc8 - 0x8012f0
void sub_00800DC8_0x800dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00800DC8_0x800dc8");
#endif

    switch (ctx->pc) {
        case 0x800e30u: goto label_800e30;
        case 0x800e3cu: goto label_800e3c;
        case 0x800e68u: goto label_800e68;
        case 0x800ea8u: goto label_800ea8;
        case 0x800ec0u: goto label_800ec0;
        case 0x800ec8u: goto label_800ec8;
        case 0x800f20u: goto label_800f20;
        case 0x800f44u: goto label_800f44;
        case 0x800fd0u: goto label_800fd0;
        case 0x801008u: goto label_801008;
        case 0x801060u: goto label_801060;
        case 0x80106cu: goto label_80106c;
        case 0x80108cu: goto label_80108c;
        case 0x8010b8u: goto label_8010b8;
        case 0x8010ccu: goto label_8010cc;
        case 0x8010e8u: goto label_8010e8;
        case 0x801108u: goto label_801108;
        case 0x801110u: goto label_801110;
        case 0x80112cu: goto label_80112c;
        case 0x801144u: goto label_801144;
        case 0x80114cu: goto label_80114c;
        case 0x801180u: goto label_801180;
        case 0x8011c0u: goto label_8011c0;
        case 0x8011e4u: goto label_8011e4;
        case 0x801208u: goto label_801208;
        case 0x801228u: goto label_801228;
        case 0x801240u: goto label_801240;
        case 0x801248u: goto label_801248;
        case 0x801260u: goto label_801260;
        case 0x801278u: goto label_801278;
        case 0x80129cu: goto label_80129c;
        case 0x8012acu: goto label_8012ac;
        default: break;
    }

    ctx->pc = 0x800dc8u;

    // 0x800dc8: 0x27bdf700  addiu       $sp, $sp, -0x900
    ctx->pc = 0x800dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964992));
    // 0x800dcc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x800dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x800dd0: 0x7fb108e0  sq          $s1, 0x8E0($sp)
    ctx->pc = 0x800dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2272), GPR_VEC(ctx, 17));
    // 0x800dd4: 0x7fb208d0  sq          $s2, 0x8D0($sp)
    ctx->pc = 0x800dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2256), GPR_VEC(ctx, 18));
    // 0x800dd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x800dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800ddc: 0x7fb308c0  sq          $s3, 0x8C0($sp)
    ctx->pc = 0x800ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2240), GPR_VEC(ctx, 19));
    // 0x800de0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x800de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800de4: 0x7fb408b0  sq          $s4, 0x8B0($sp)
    ctx->pc = 0x800de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2224), GPR_VEC(ctx, 20));
    // 0x800de8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x800de8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800dec: 0x7fb508a0  sq          $s5, 0x8A0($sp)
    ctx->pc = 0x800decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 21));
    // 0x800df0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x800df0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800df4: 0x7fb008f0  sq          $s0, 0x8F0($sp)
    ctx->pc = 0x800df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2288), GPR_VEC(ctx, 16));
    // 0x800df8: 0xffbf0890  sd          $ra, 0x890($sp)
    ctx->pc = 0x800df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2192), GPR_U64(ctx, 31));
    // 0x800dfc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x800dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x800e00: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x800E00u;
    {
        const bool branch_taken_0x800e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x800E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800E00u;
        // 0x800e04: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800e00) {
            ctx->pc = 0x800E68u;
            goto label_800e68;
        }
    }
    ctx->pc = 0x800E08u;
    // 0x800e08: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x800e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x800e0c: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x800e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x800e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800e14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800e18: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x800e18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x800e1c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800e20: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x800e20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x800e24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800e28: 0xc200600  jal         func_801800
    ctx->pc = 0x800E28u;
    SET_GPR_U32(ctx, 31, 0x800E30u);
    ctx->pc = 0x800E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800E28u;
    // 0x800e2c: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800E28u, 0x800E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800E30u;
label_800e30:
    // 0x800e30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800e34: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x800E34u;
    SET_GPR_U32(ctx, 31, 0x800E3Cu);
    ctx->pc = 0x800E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800E34u;
    // 0x800e38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x800E34u, 0x800E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800E3Cu;
label_800e3c:
    // 0x800e3c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x800e3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800e40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800e44: 0xae35000c  sw          $s5, 0xC($s1)
    ctx->pc = 0x800e44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 21));
    // 0x800e48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800e4c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x800e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x800e50: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x800e50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x800e54: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x800e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800e58: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x800e58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x800e5c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x800e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800e60: 0xc200600  jal         func_801800
    ctx->pc = 0x800E60u;
    SET_GPR_U32(ctx, 31, 0x800E68u);
    ctx->pc = 0x800E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800E60u;
    // 0x800e64: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800E60u, 0x800E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800E68u;
label_800e68:
    // 0x800e68: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x800e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x800e6c: 0x2444ffef  addiu       $a0, $v0, -0x11
    ctx->pc = 0x800e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x800e70: 0x2c830015  sltiu       $v1, $a0, 0x15
    ctx->pc = 0x800e70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x800e74: 0x10600112  beqz        $v1, . + 4 + (0x112 << 2)
    ctx->pc = 0x800E74u;
    {
        const bool branch_taken_0x800e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x800E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800E74u;
        // 0x800e78: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800e74) {
            ctx->pc = 0x8012C0u;
            goto label_8012c0;
        }
    }
    ctx->pc = 0x800E7Cu;
    // 0x800e7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x800e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x800e80: 0x24421ac0  addiu       $v0, $v0, 0x1AC0
    ctx->pc = 0x800e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6848));
    // 0x800e84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x800e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x800e88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x800e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x800e8c: 0x800008  jr          $a0
    ctx->pc = 0x800E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x800E94u: goto label_800e94;
            case 0x801050u: goto label_801050;
            case 0x8010F8u: goto label_8010f8;
            case 0x801134u: goto label_801134;
            case 0x801230u: goto label_801230;
            case 0x801268u: goto label_801268;
            case 0x8012C0u: goto label_8012c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800E8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x800E94u;
label_800e94:
    // 0x800e94: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x800e94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x800e98: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x800e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800e9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800ea0: 0xc2000ec  jal         func_8003B0
    ctx->pc = 0x800EA0u;
    SET_GPR_U32(ctx, 31, 0x800EA8u);
    ctx->pc = 0x800EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800EA0u;
    // 0x800ea4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8003B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8003B0u, 0x800EA0u, 0x800EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800EA8u;
label_800ea8:
    // 0x800ea8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x800ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800eac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x800eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800eb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800eb4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x800eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800eb8: 0xc2004bc  jal         func_8012F0
    ctx->pc = 0x800EB8u;
    SET_GPR_U32(ctx, 31, 0x800EC0u);
    ctx->pc = 0x800EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800EB8u;
    // 0x800ebc: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8012F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8012F0u, 0x800EB8u, 0x800EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800EC0u;
label_800ec0:
    // 0x800ec0: 0xc200346  jal         func_800D18
    ctx->pc = 0x800EC0u;
    SET_GPR_U32(ctx, 31, 0x800EC8u);
    ctx->pc = 0x800EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800EC0u;
    // 0x800ec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800D18u, 0x800EC0u, 0x800EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800EC8u;
label_800ec8:
    // 0x800ec8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x800ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x800ecc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x800eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x800ed0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x800ED0u;
    {
        const bool branch_taken_0x800ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x800ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800ED0u;
        // 0x800ed4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x800ed0) {
            ctx->pc = 0x800F00u;
            goto label_800f00;
        }
    }
    ctx->pc = 0x800ED8u;
    // 0x800ed8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x800ED8u;
    {
        const bool branch_taken_0x800ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x800EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800ED8u;
        // 0x800edc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800ed8) {
            ctx->pc = 0x800EF0u;
            goto label_800ef0;
        }
    }
    ctx->pc = 0x800EE0u;
    // 0x800ee0: 0x106000fa  beqz        $v1, . + 4 + (0xFA << 2)
    ctx->pc = 0x800EE0u;
    {
        const bool branch_taken_0x800ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x800EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800EE0u;
        // 0x800ee4: 0x7bb008f0  lq          $s0, 0x8F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800ee0) {
            ctx->pc = 0x8012CCu;
            goto label_8012cc;
        }
    }
    ctx->pc = 0x800EE8u;
    // 0x800ee8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x800EE8u;
    {
        const bool branch_taken_0x800ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800EE8u;
        // 0x800eec: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800ee8) {
            ctx->pc = 0x800FD8u;
            goto label_800fd8;
        }
    }
    ctx->pc = 0x800EF0u;
label_800ef0:
    // 0x800ef0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x800EF0u;
    {
        const bool branch_taken_0x800ef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x800EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800EF0u;
        // 0x800ef4: 0x7bb008f0  lq          $s0, 0x8F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800ef0) {
            ctx->pc = 0x800F28u;
            goto label_800f28;
        }
    }
    ctx->pc = 0x800EF8u;
    // 0x800ef8: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x800EF8u;
    {
        const bool branch_taken_0x800ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800EF8u;
        // 0x800efc: 0x7bb108e0  lq          $s1, 0x8E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800ef8) {
            ctx->pc = 0x8012D0u;
            goto label_8012d0;
        }
    }
    ctx->pc = 0x800F00u;
label_800f00:
    // 0x800f00: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x800f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800f04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x800f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f08: 0x8e28002c  lw          $t0, 0x2C($s1)
    ctx->pc = 0x800f08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x800f0c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x800f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f10: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x800f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x800f14: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x800f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x800f18: 0xc1fe8da  jal         func_7FA368
    ctx->pc = 0x800F18u;
    SET_GPR_U32(ctx, 31, 0x800F20u);
    ctx->pc = 0x800F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800F18u;
    // 0x800f1c: 0x93a90080  lbu         $t1, 0x80($sp) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA368u, 0x800F18u, 0x800F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800F20u;
label_800f20:
    // 0x800f20: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x800F20u;
    {
        const bool branch_taken_0x800f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800F20u;
        // 0x800f24: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800f20) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x800F28u;
label_800f28:
    // 0x800f28: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x800f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x800f2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x800f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x800f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x800f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f38: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x800f38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x800f3c: 0xc1ffa0e  jal         func_7FE838
    ctx->pc = 0x800F3Cu;
    SET_GPR_U32(ctx, 31, 0x800F44u);
    ctx->pc = 0x800F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800F3Cu;
    // 0x800f40: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE838u, 0x800F3Cu, 0x800F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800F44u;
label_800f44:
    // 0x800f44: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x800f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x800f48: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x800F48u;
    {
        const bool branch_taken_0x800f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x800F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800F48u;
        // 0x800f4c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800f48) {
            ctx->pc = 0x800F68u;
            goto label_800f68;
        }
    }
    ctx->pc = 0x800F50u;
    // 0x800f50: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x800F50u;
    {
        const bool branch_taken_0x800f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x800F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800F50u;
        // 0x800f54: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800f50) {
            ctx->pc = 0x800F68u;
            goto label_800f68;
        }
    }
    ctx->pc = 0x800F58u;
    // 0x800f58: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x800F58u;
    {
        const bool branch_taken_0x800f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x800F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800F58u;
        // 0x800f5c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800f58) {
            ctx->pc = 0x800F68u;
            goto label_800f68;
        }
    }
    ctx->pc = 0x800F60u;
    // 0x800f60: 0x146200da  bne         $v1, $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x800F60u;
    {
        const bool branch_taken_0x800f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x800F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800F60u;
        // 0x800f64: 0x7bb008f0  lq          $s0, 0x8F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800f60) {
            ctx->pc = 0x8012CCu;
            goto label_8012cc;
        }
    }
    ctx->pc = 0x800F68u;
label_800f68:
    // 0x800f68: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x800f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800f6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x800f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x800f70: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x800f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800f74: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x800f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x800f78: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x800f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x800f7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x800f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f80: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x800f80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x800f84: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x800f84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f88: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x800f88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800f8c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x800f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800f90: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x800f90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x800f94: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x800f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800f98: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x800f98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x800f9c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x800f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800fa0: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x800fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x800fa4: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x800fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800fa8: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x800fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x800fac: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x800facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800fb0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x800fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x800fb4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x800fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x800fb8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x800fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800fbc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x800fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x800fc0: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x800fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x800fc4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x800fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x800fc8: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x800FC8u;
    SET_GPR_U32(ctx, 31, 0x800FD0u);
    ctx->pc = 0x800FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800FC8u;
    // 0x800fcc: 0x8e250028  lw          $a1, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x800FC8u, 0x800FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800FD0u;
label_800fd0:
    // 0x800fd0: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x800FD0u;
    {
        const bool branch_taken_0x800fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800FD0u;
        // 0x800fd4: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800fd0) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x800FD8u;
label_800fd8:
    // 0x800fd8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x800fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800fdc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x800fdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800fe0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x800fe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800fe4: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x800fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x800fe8: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x800fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800fec: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x800fecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x800ff0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x800ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x800ff4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x800ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x800ff8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x800ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x800ffc: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x800ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x801000: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x801000u;
    SET_GPR_U32(ctx, 31, 0x801008u);
    ctx->pc = 0x801004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801000u;
    // 0x801004: 0x8e280014  lw          $t0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x801000u, 0x801008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801008u;
label_801008:
    // 0x801008: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x801008u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80100c: 0x106000ae  beqz        $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x80100Cu;
    {
        const bool branch_taken_0x80100c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x801010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80100Cu;
        // 0x801010: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80100c) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801014u;
    // 0x801014: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x801014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x801018: 0x106200ab  beq         $v1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x801018u;
    {
        const bool branch_taken_0x801018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801018u;
        // 0x80101c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801018) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801020u;
    // 0x801020: 0x106200a9  beq         $v1, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x801020u;
    {
        const bool branch_taken_0x801020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x801024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801020u;
        // 0x801024: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801020) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801028u;
    // 0x801028: 0x106200a7  beq         $v1, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x801028u;
    {
        const bool branch_taken_0x801028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801028u;
        // 0x80102c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801028) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801030u;
    // 0x801030: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x801030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x801034: 0x146200a5  bne         $v1, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x801034u;
    {
        const bool branch_taken_0x801034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x801038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801034u;
        // 0x801038: 0x7bb008f0  lq          $s0, 0x8F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801034) {
            ctx->pc = 0x8012CCu;
            goto label_8012cc;
        }
    }
    ctx->pc = 0x80103Cu;
    // 0x80103c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x80103cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x801040: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x801040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801044: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x801044u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x801048: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x801048u;
    {
        const bool branch_taken_0x801048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801048u;
        // 0x80104c: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801048) {
            ctx->pc = 0x8012CCu;
            goto label_8012cc;
        }
    }
    ctx->pc = 0x801050u;
label_801050:
    // 0x801050: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x801050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x801054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801058: 0xc200076  jal         func_8001D8
    ctx->pc = 0x801058u;
    SET_GPR_U32(ctx, 31, 0x801060u);
    ctx->pc = 0x80105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801058u;
    // 0x80105c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8001D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8001D8u, 0x801058u, 0x801060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801060u;
label_801060:
    // 0x801060: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x801060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801064: 0xc200346  jal         func_800D18
    ctx->pc = 0x801064u;
    SET_GPR_U32(ctx, 31, 0x80106Cu);
    ctx->pc = 0x801068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801064u;
    // 0x801068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800D18u, 0x801064u, 0x80106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80106Cu;
label_80106c:
    // 0x80106c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x80106cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x801070: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x801070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x801074: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x801074u;
    {
        const bool branch_taken_0x801074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x801074) {
            ctx->pc = 0x801078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801074u;
            // 0x801078: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801094u;
            goto label_801094;
        }
    }
    ctx->pc = 0x80107Cu;
    // 0x80107c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80107cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801080: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x801080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801084: 0xc200548  jal         func_801520
    ctx->pc = 0x801084u;
    SET_GPR_U32(ctx, 31, 0x80108Cu);
    ctx->pc = 0x801088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801084u;
    // 0x801088: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801520u, 0x801084u, 0x80108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80108Cu;
label_80108c:
    // 0x80108c: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x80108Cu;
    {
        const bool branch_taken_0x80108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80108Cu;
        // 0x801090: 0x7bb008f0  lq          $s0, 0x8F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80108c) {
            ctx->pc = 0x8012CCu;
            goto label_8012cc;
        }
    }
    ctx->pc = 0x801094u;
label_801094:
    // 0x801094: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x801094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x801098: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x801098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80109c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x80109Cu;
    {
        const bool branch_taken_0x80109c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8010A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80109Cu;
        // 0x8010a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80109c) {
            ctx->pc = 0x8010D4u;
            goto label_8010d4;
        }
    }
    ctx->pc = 0x8010A4u;
    // 0x8010a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x8010a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8010a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x8010acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010b0: 0xc2004bc  jal         func_8012F0
    ctx->pc = 0x8010B0u;
    SET_GPR_U32(ctx, 31, 0x8010B8u);
    ctx->pc = 0x8010B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8010B0u;
    // 0x8010b4: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8012F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8012F0u, 0x8010B0u, 0x8010B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8010B8u;
label_8010b8:
    // 0x8010b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x8010b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8010bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010c0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x8010c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010c4: 0xc1ffa0e  jal         func_7FE838
    ctx->pc = 0x8010C4u;
    SET_GPR_U32(ctx, 31, 0x8010CCu);
    ctx->pc = 0x8010C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8010C4u;
    // 0x8010c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE838u, 0x8010C4u, 0x8010CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8010CCu;
label_8010cc:
    // 0x8010cc: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x8010CCu;
    {
        const bool branch_taken_0x8010cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8010D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8010CCu;
        // 0x8010d0: 0x7bb008f0  lq          $s0, 0x8F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8010cc) {
            ctx->pc = 0x8012CCu;
            goto label_8012cc;
        }
    }
    ctx->pc = 0x8010D4u;
label_8010d4:
    // 0x8010d4: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x8010d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x8010d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x8010d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010dc: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x8010dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x8010e0: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x8010E0u;
    SET_GPR_U32(ctx, 31, 0x8010E8u);
    ctx->pc = 0x8010E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8010E0u;
    // 0x8010e4: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x8010E0u, 0x8010E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8010E8u;
label_8010e8:
    // 0x8010e8: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x8010E8u;
    {
        const bool branch_taken_0x8010e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8010ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8010E8u;
        // 0x8010ec: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8010e8) {
            ctx->pc = 0x8012A4u;
            goto label_8012a4;
        }
    }
    ctx->pc = 0x8010F0u;
    // 0x8010f0: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x8010F0u;
    {
        const bool branch_taken_0x8010f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8010F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8010F0u;
        // 0x8010f4: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8010f0) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x8010F8u;
label_8010f8:
    // 0x8010f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8010f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8010fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x8010fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801100: 0xc200206  jal         func_800818
    ctx->pc = 0x801100u;
    SET_GPR_U32(ctx, 31, 0x801108u);
    ctx->pc = 0x801104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801100u;
    // 0x801104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800818u, 0x801100u, 0x801108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801108u;
label_801108:
    // 0x801108: 0xc200346  jal         func_800D18
    ctx->pc = 0x801108u;
    SET_GPR_U32(ctx, 31, 0x801110u);
    ctx->pc = 0x80110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801108u;
    // 0x80110c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800D18u, 0x801108u, 0x801110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801110u;
label_801110:
    // 0x801110: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x801110u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801114: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x801114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801118: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x801118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x80111c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x80111cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801120: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x801120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x801124: 0xc1fea2e  jal         func_7FA8B8
    ctx->pc = 0x801124u;
    SET_GPR_U32(ctx, 31, 0x80112Cu);
    ctx->pc = 0x801128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801124u;
    // 0x801128: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA8B8u, 0x801124u, 0x80112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80112Cu;
label_80112c:
    // 0x80112c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x80112Cu;
    {
        const bool branch_taken_0x80112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80112Cu;
        // 0x801130: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80112c) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801134u;
label_801134:
    // 0x801134: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x801134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801138: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x801138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80113c: 0xc20024c  jal         func_800930
    ctx->pc = 0x80113Cu;
    SET_GPR_U32(ctx, 31, 0x801144u);
    ctx->pc = 0x801140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80113Cu;
    // 0x801140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800930u, 0x80113Cu, 0x801144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801144u;
label_801144:
    // 0x801144: 0xc200346  jal         func_800D18
    ctx->pc = 0x801144u;
    SET_GPR_U32(ctx, 31, 0x80114Cu);
    ctx->pc = 0x801148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801144u;
    // 0x801148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800D18u, 0x801144u, 0x80114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80114Cu;
label_80114c:
    // 0x80114c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x80114cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x801150: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x801150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x801154: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x801154u;
    {
        const bool branch_taken_0x801154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x801158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801154u;
        // 0x801158: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801154) {
            ctx->pc = 0x801188u;
            goto label_801188;
        }
    }
    ctx->pc = 0x80115Cu;
    // 0x80115c: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x80115cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x801160: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x801160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801164: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x801164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x801168: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x801168u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80116c: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x80116cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x801170: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x801170u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801174: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x801174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801178: 0xc1fe61a  jal         func_7F9868
    ctx->pc = 0x801178u;
    SET_GPR_U32(ctx, 31, 0x801180u);
    ctx->pc = 0x80117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801178u;
    // 0x80117c: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9868u, 0x801178u, 0x801180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801180u;
label_801180:
    // 0x801180: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x801180u;
    {
        const bool branch_taken_0x801180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801180u;
        // 0x801184: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801180) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801188u;
label_801188:
    // 0x801188: 0x54620021  bnel        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x801188u;
    {
        const bool branch_taken_0x801188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x801188) {
            ctx->pc = 0x80118Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801188u;
            // 0x80118c: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801210u;
            goto label_801210;
        }
    }
    ctx->pc = 0x801190u;
    // 0x801190: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x801190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x801194: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x801194u;
    {
        const bool branch_taken_0x801194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x801198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801194u;
        // 0x801198: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801194) {
            ctx->pc = 0x8011B0u;
            goto label_8011b0;
        }
    }
    ctx->pc = 0x80119Cu;
    // 0x80119c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x80119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x8011a0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8011a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8011a4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x8011A4u;
    {
        const bool branch_taken_0x8011a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8011a4) {
            ctx->pc = 0x8011A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8011A4u;
            // 0x8011a8: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8011ECu;
            goto label_8011ec;
        }
    }
    ctx->pc = 0x8011ACu;
    // 0x8011ac: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x8011acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_8011b0:
    // 0x8011b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x8011b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8011b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8011b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8011b8: 0xc1ff9be  jal         func_7FE6F8
    ctx->pc = 0x8011B8u;
    SET_GPR_U32(ctx, 31, 0x8011C0u);
    ctx->pc = 0x8011BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8011B8u;
    // 0x8011bc: 0x24070800  addiu       $a3, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE6F8u, 0x8011B8u, 0x8011C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8011C0u;
label_8011c0:
    // 0x8011c0: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x8011c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8011c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x8011c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8011c8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x8011c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x8011cc: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x8011ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8011d0: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x8011d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x8011d4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x8011d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8011d8: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x8011d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x8011dc: 0xc1fe61a  jal         func_7F9868
    ctx->pc = 0x8011DCu;
    SET_GPR_U32(ctx, 31, 0x8011E4u);
    ctx->pc = 0x8011E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8011DCu;
    // 0x8011e0: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9868u, 0x8011DCu, 0x8011E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8011E4u;
label_8011e4:
    // 0x8011e4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x8011E4u;
    {
        const bool branch_taken_0x8011e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8011E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8011E4u;
        // 0x8011e8: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8011e4) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x8011ECu;
label_8011ec:
    // 0x8011ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x8011ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8011f0: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x8011f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8011f4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x8011f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8011f8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8011f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8011fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8011fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801200: 0xc1fe5d4  jal         func_7F9750
    ctx->pc = 0x801200u;
    SET_GPR_U32(ctx, 31, 0x801208u);
    ctx->pc = 0x801204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801200u;
    // 0x801204: 0x8e26000c  lw          $a2, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9750u, 0x801200u, 0x801208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801208u;
label_801208:
    // 0x801208: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x801208u;
    {
        const bool branch_taken_0x801208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801208u;
        // 0x80120c: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801208) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801210u;
label_801210:
    // 0x801210: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x801210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801214: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x801214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801218: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x801218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80121c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x80121cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x801220: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x801220u;
    SET_GPR_U32(ctx, 31, 0x801228u);
    ctx->pc = 0x801224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801220u;
    // 0x801224: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x801220u, 0x801228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801228u;
label_801228:
    // 0x801228: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x801228u;
    {
        const bool branch_taken_0x801228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801228u;
        // 0x80122c: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801228) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801230u;
label_801230:
    // 0x801230: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x801230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801234: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x801234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801238: 0xc2001aa  jal         func_8006A8
    ctx->pc = 0x801238u;
    SET_GPR_U32(ctx, 31, 0x801240u);
    ctx->pc = 0x80123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801238u;
    // 0x80123c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8006A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8006A8u, 0x801238u, 0x801240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801240u;
label_801240:
    // 0x801240: 0xc200346  jal         func_800D18
    ctx->pc = 0x801240u;
    SET_GPR_U32(ctx, 31, 0x801248u);
    ctx->pc = 0x801244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801240u;
    // 0x801244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800D18u, 0x801240u, 0x801248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801248u;
label_801248:
    // 0x801248: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x801248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x80124c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80124cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801250: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x801250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x801254: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x801254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801258: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x801258u;
    SET_GPR_U32(ctx, 31, 0x801260u);
    ctx->pc = 0x80125Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801258u;
    // 0x80125c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x801258u, 0x801260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801260u;
label_801260:
    // 0x801260: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x801260u;
    {
        const bool branch_taken_0x801260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801260u;
        // 0x801264: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801260) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x801268u;
label_801268:
    // 0x801268: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x801268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80126c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x80126cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801270: 0xc2001ba  jal         func_8006E8
    ctx->pc = 0x801270u;
    SET_GPR_U32(ctx, 31, 0x801278u);
    ctx->pc = 0x801274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801270u;
    // 0x801274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8006E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8006E8u, 0x801270u, 0x801278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801278u;
label_801278:
    // 0x801278: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x801278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x80127c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80127cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801280: 0x94660004  lhu         $a2, 0x4($v1)
    ctx->pc = 0x801280u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x801284: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x801284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x801288: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x801288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x80128c: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x80128cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x801290: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x801290u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x801294: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x801294u;
    SET_GPR_U32(ctx, 31, 0x80129Cu);
    ctx->pc = 0x801298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801294u;
    // 0x801298: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x801294u, 0x80129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80129Cu;
label_80129c:
    // 0x80129c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80129Cu;
    {
        const bool branch_taken_0x80129c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8012A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80129Cu;
        // 0x8012a0: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80129c) {
            ctx->pc = 0x8012B8u;
            goto label_8012b8;
        }
    }
    ctx->pc = 0x8012A4u;
label_8012a4:
    // 0x8012a4: 0xc2002e2  jal         func_800B88
    ctx->pc = 0x8012A4u;
    SET_GPR_U32(ctx, 31, 0x8012ACu);
    ctx->pc = 0x8012A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8012A4u;
    // 0x8012a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800B88u, 0x8012A4u, 0x8012ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8012ACu;
label_8012ac:
    // 0x8012ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8012acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8012b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8012B0u;
    {
        const bool branch_taken_0x8012b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8012B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8012B0u;
        // 0x8012b4: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8012b0) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x8012B8u;
label_8012b8:
    // 0x8012b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8012B8u;
    {
        const bool branch_taken_0x8012b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8012BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8012B8u;
        // 0x8012bc: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8012b8) {
            ctx->pc = 0x8012C8u;
            goto label_8012c8;
        }
    }
    ctx->pc = 0x8012C0u;
label_8012c0:
    // 0x8012c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8012c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8012c4: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x8012c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_8012c8:
    // 0x8012c8: 0x7bb008f0  lq          $s0, 0x8F0($sp)
    ctx->pc = 0x8012c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
label_8012cc:
    // 0x8012cc: 0x7bb108e0  lq          $s1, 0x8E0($sp)
    ctx->pc = 0x8012ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
label_8012d0:
    // 0x8012d0: 0x7bb208d0  lq          $s2, 0x8D0($sp)
    ctx->pc = 0x8012d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2256)));
    // 0x8012d4: 0x7bb308c0  lq          $s3, 0x8C0($sp)
    ctx->pc = 0x8012d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2240)));
    // 0x8012d8: 0x7bb408b0  lq          $s4, 0x8B0($sp)
    ctx->pc = 0x8012d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2224)));
    // 0x8012dc: 0x7bb508a0  lq          $s5, 0x8A0($sp)
    ctx->pc = 0x8012dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
    // 0x8012e0: 0xdfbf0890  ld          $ra, 0x890($sp)
    ctx->pc = 0x8012e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2192)));
    // 0x8012e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8012E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8012E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8012E4u;
        // 0x8012e8: 0x27bd0900  addiu       $sp, $sp, 0x900 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8012E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8012ECu;
    // 0x8012ec: 0x0  nop
    ctx->pc = 0x8012ecu;
    // NOP
}
