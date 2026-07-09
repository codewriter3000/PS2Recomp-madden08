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

// Function: FUN_00484e00
// Address: 0x484e00 - 0x484f04
void FUN_00484e00_0x484e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484e00_0x484e00");
#endif

    switch (ctx->pc) {
        case 0x484e28u: goto label_484e28;
        case 0x484e34u: goto label_484e34;
        case 0x484e4cu: goto label_484e4c;
        case 0x484e70u: goto label_484e70;
        case 0x484ea4u: goto label_484ea4;
        case 0x484ed0u: goto label_484ed0;
        case 0x484edcu: goto label_484edc;
        default: break;
    }

    ctx->pc = 0x484e00u;

    // 0x484e00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x484e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x484e04: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x484e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x484e08: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x484e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x484e0c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x484e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x484e10: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x484e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x484e14: 0x36104000  ori         $s0, $s0, 0x4000
    ctx->pc = 0x484e14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
    // 0x484e18: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x484e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x484e1c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x484e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x484e20: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x484E20u;
    SET_GPR_U32(ctx, 31, 0x484E28u);
    ctx->pc = 0x484E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E20u;
    // 0x484e24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x484E20u, 0x484E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E28u;
label_484e28:
    // 0x484e28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x484e28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e2c: 0xc1f1bba  jal         func_7C6EE8
    ctx->pc = 0x484E2Cu;
    SET_GPR_U32(ctx, 31, 0x484E34u);
    ctx->pc = 0x484E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E2Cu;
    // 0x484e30: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6EE8u, 0x484E2Cu, 0x484E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E34u;
label_484e34:
    // 0x484e34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x484e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e38: 0x3a630008  xori        $v1, $s3, 0x8
    ctx->pc = 0x484e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)8);
    // 0x484e3c: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x484e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x484e40: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x484e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x484e44: 0xc194906  jal         func_652418
    ctx->pc = 0x484E44u;
    SET_GPR_U32(ctx, 31, 0x484E4Cu);
    ctx->pc = 0x484E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E44u;
    // 0x484e48: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x484E44u, 0x484E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E4Cu;
label_484e4c:
    // 0x484e4c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x484e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x484e50: 0x3463b800  ori         $v1, $v1, 0xB800
    ctx->pc = 0x484e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)47104);
    // 0x484e54: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x484e54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x484e58: 0x26022800  addiu       $v0, $s0, 0x2800
    ctx->pc = 0x484e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 10240));
    // 0x484e5c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x484e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x484e60: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x484E60u;
    {
        const bool branch_taken_0x484e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484E60u;
        // 0x484e64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484e60) {
            ctx->pc = 0x484EB8u;
            goto label_484eb8;
        }
    }
    ctx->pc = 0x484E68u;
    // 0x484e68: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x484E68u;
    SET_GPR_U32(ctx, 31, 0x484E70u);
    ctx->pc = 0x484E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E68u;
    // 0x484e6c: 0x2508823  subu        $s1, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x484E68u, 0x484E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E70u;
label_484e70:
    // 0x484e70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x484e70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e74: 0x262200c8  addiu       $v0, $s1, 0xC8
    ctx->pc = 0x484e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
    // 0x484e78: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x484e78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x484e7c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x484E7Cu;
    {
        const bool branch_taken_0x484e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484E7Cu;
        // 0x484e80: 0x2650ff38  addiu       $s0, $s2, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484e7c) {
            ctx->pc = 0x484EACu;
            goto label_484eac;
        }
    }
    ctx->pc = 0x484E84u;
    // 0x484e84: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x484e84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x484e88: 0x113a82  srl         $a3, $s1, 10
    ctx->pc = 0x484e88u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 10));
    // 0x484e8c: 0x24c69738  addiu       $a2, $a2, -0x68C8
    ctx->pc = 0x484e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940472));
    // 0x484e90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x484e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e94: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x484e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x484e98: 0x104282  srl         $t0, $s0, 10
    ctx->pc = 0x484e98u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
    // 0x484e9c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x484E9Cu;
    SET_GPR_U32(ctx, 31, 0x484EA4u);
    ctx->pc = 0x484EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E9Cu;
    // 0x484ea0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x484E9Cu, 0x484EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484EA4u;
label_484ea4:
    // 0x484ea4: 0x2e4300c9  sltiu       $v1, $s2, 0xC9
    ctx->pc = 0x484ea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
    // 0x484ea8: 0x203880a  movz        $s1, $s0, $v1
    ctx->pc = 0x484ea8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_484eac:
    // 0x484eac: 0x240227ff  addiu       $v0, $zero, 0x27FF
    ctx->pc = 0x484eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10239));
    // 0x484eb0: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x484eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x484eb4: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x484eb4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_484eb8:
    // 0x484eb8: 0x3a62000d  xori        $v0, $s3, 0xD
    ctx->pc = 0x484eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)13);
    // 0x484ebc: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x484ebcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x484ec0: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x484EC0u;
    {
        const bool branch_taken_0x484ec0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x484ec0) {
            ctx->pc = 0x484EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x484EC0u;
            // 0x484ec4: 0xa380855c  sb          $zero, -0x7AA4($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935900), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x484EE4u;
            goto label_484ee4;
        }
    }
    ctx->pc = 0x484EC8u;
    // 0x484ec8: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x484EC8u;
    SET_GPR_U32(ctx, 31, 0x484ED0u);
    ctx->pc = 0x484ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484EC8u;
    // 0x484ecc: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x484EC8u, 0x484ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484ED0u;
label_484ed0:
    // 0x484ed0: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x484ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x484ed4: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x484ED4u;
    SET_GPR_U32(ctx, 31, 0x484EDCu);
    ctx->pc = 0x484ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484ED4u;
    // 0x484ed8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x484ED4u, 0x484EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484EDCu;
label_484edc:
    // 0x484edc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x484edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484ee0: 0xa383855c  sb          $v1, -0x7AA4($gp)
    ctx->pc = 0x484ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935900), (uint8_t)GPR_U32(ctx, 3));
label_484ee4:
    // 0x484ee4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x484ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x484ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484eec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x484eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x484ef0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x484ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x484ef4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x484ef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x484ef8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x484ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x484efc: 0x3e00008  jr          $ra
    ctx->pc = 0x484EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484EFCu;
        // 0x484f00: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F04u;
}
