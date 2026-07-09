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

// Function: sub_00346E90
// Address: 0x346e90 - 0x346fe8
void sub_00346E90_0x346e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346E90_0x346e90");
#endif

    switch (ctx->pc) {
        case 0x346eb8u: goto label_346eb8;
        case 0x346f08u: goto label_346f08;
        case 0x346f14u: goto label_346f14;
        case 0x346f90u: goto label_346f90;
        case 0x346fa8u: goto label_346fa8;
        case 0x346fb8u: goto label_346fb8;
        case 0x346fc8u: goto label_346fc8;
        default: break;
    }

    ctx->pc = 0x346e90u;

    // 0x346e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x346e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x346e94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x346e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x346e98: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x346e98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x346e9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x346e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x346ea0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x346ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x346ea4: 0x2612b310  addiu       $s2, $s0, -0x4CF0
    ctx->pc = 0x346ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
    // 0x346ea8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x346ea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346eb0: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346EB0u;
    SET_GPR_U32(ctx, 31, 0x346EB8u);
    ctx->pc = 0x346EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346EB0u;
    // 0x346eb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346EB0u, 0x346EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346EB8u;
label_346eb8:
    // 0x346eb8: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ec0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x346ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ec4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x346ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x346ec8: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x346ecc: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x346eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x346ed0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x346ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x346ed4: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x346ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x346ed8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x346ED8u;
    {
        const bool branch_taken_0x346ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346ED8u;
        // 0x346edc: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346ed8) {
            ctx->pc = 0x346F54u;
            goto label_346f54;
        }
    }
    ctx->pc = 0x346EE0u;
    // 0x346ee0: 0x8c45b300  lw          $a1, -0x4D00($v0)
    ctx->pc = 0x346ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947584)));
    // 0x346ee4: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x346EE4u;
    {
        const bool branch_taken_0x346ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x346EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346EE4u;
        // 0x346ee8: 0x3c030098  lui         $v1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346ee4) {
            ctx->pc = 0x346F24u;
            goto label_346f24;
        }
    }
    ctx->pc = 0x346EECu;
    // 0x346eec: 0x8c62b2fc  lw          $v0, -0x4D04($v1)
    ctx->pc = 0x346eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947580)));
    // 0x346ef0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x346ef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x346ef4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x346EF4u;
    {
        const bool branch_taken_0x346ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346EF4u;
        // 0x346ef8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346ef4) {
            ctx->pc = 0x346F24u;
            goto label_346f24;
        }
    }
    ctx->pc = 0x346EFCu;
    // 0x346efc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f00: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346F00u;
    SET_GPR_U32(ctx, 31, 0x346F08u);
    ctx->pc = 0x346F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F00u;
    // 0x346f04: 0xacc200c4  sw          $v0, 0xC4($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346F00u, 0x346F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F08u;
label_346f08:
    // 0x346f08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x346f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f0c: 0xc0d1848  jal         func_346120
    ctx->pc = 0x346F0Cu;
    SET_GPR_U32(ctx, 31, 0x346F14u);
    ctx->pc = 0x346F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F0Cu;
    // 0x346f10: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346120u, 0x346F0Cu, 0x346F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F14u;
label_346f14:
    // 0x346f14: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x346f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x346f18: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x346f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346f1c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x346F1Cu;
    {
        const bool branch_taken_0x346f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346F1Cu;
        // 0x346f20: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346f1c) {
            ctx->pc = 0x346FCCu;
            goto label_346fcc;
        }
    }
    ctx->pc = 0x346F24u;
label_346f24:
    // 0x346f24: 0x24e2b308  addiu       $v0, $a3, -0x4CF8
    ctx->pc = 0x346f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947592));
    // 0x346f28: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x346f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x346f2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x346f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x346f30: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x346f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x346f34: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x346f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x346f38: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x346F38u;
    {
        const bool branch_taken_0x346f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x346f38) {
            ctx->pc = 0x346FC0u;
            goto label_346fc0;
        }
    }
    ctx->pc = 0x346F40u;
    // 0x346f40: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x346f40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x346f44: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x346f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
    // 0x346f48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x346f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x346f4c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x346F4Cu;
    {
        const bool branch_taken_0x346f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346F4Cu;
        // 0x346f50: 0xac4000c0  sw          $zero, 0xC0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346f4c) {
            ctx->pc = 0x346FA0u;
            goto label_346fa0;
        }
    }
    ctx->pc = 0x346F54u;
label_346f54:
    // 0x346f54: 0x8cc300c0  lw          $v1, 0xC0($a2)
    ctx->pc = 0x346f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 192)));
    // 0x346f58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x346f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x346f5c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x346F5Cu;
    {
        const bool branch_taken_0x346f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x346F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346F5Cu;
        // 0x346f60: 0x2862000b  slti        $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x346f5c) {
            ctx->pc = 0x346F98u;
            goto label_346f98;
        }
    }
    ctx->pc = 0x346F64u;
    // 0x346f64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x346F64u;
    {
        const bool branch_taken_0x346f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346F64u;
        // 0x346f68: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346f64) {
            ctx->pc = 0x346F7Cu;
            goto label_346f7c;
        }
    }
    ctx->pc = 0x346F6Cu;
    // 0x346f6c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x346F6Cu;
    {
        const bool branch_taken_0x346f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x346f6c) {
            ctx->pc = 0x346FB0u;
            goto label_346fb0;
        }
    }
    ctx->pc = 0x346F74u;
    // 0x346f74: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x346F74u;
    {
        const bool branch_taken_0x346f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x346f74) {
            ctx->pc = 0x346FC0u;
            goto label_346fc0;
        }
    }
    ctx->pc = 0x346F7Cu;
label_346f7c:
    // 0x346f7c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x346F7Cu;
    {
        const bool branch_taken_0x346f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x346f7c) {
            ctx->pc = 0x346FC0u;
            goto label_346fc0;
        }
    }
    ctx->pc = 0x346F84u;
    // 0x346f84: 0xacc000c0  sw          $zero, 0xC0($a2)
    ctx->pc = 0x346f84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 192), GPR_U32(ctx, 0));
    // 0x346f88: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346F88u;
    SET_GPR_U32(ctx, 31, 0x346F90u);
    ctx->pc = 0x346F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F88u;
    // 0x346f8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346F88u, 0x346F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346F90u;
label_346f90:
    // 0x346f90: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x346F90u;
    {
        const bool branch_taken_0x346f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346F90u;
        // 0x346f94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346f90) {
            ctx->pc = 0x346FCCu;
            goto label_346fcc;
        }
    }
    ctx->pc = 0x346F98u;
label_346f98:
    // 0x346f98: 0xacc000c0  sw          $zero, 0xC0($a2)
    ctx->pc = 0x346f98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 192), GPR_U32(ctx, 0));
    // 0x346f9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x346f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_346fa0:
    // 0x346fa0: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346FA0u;
    SET_GPR_U32(ctx, 31, 0x346FA8u);
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346FA0u, 0x346FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FA8u;
label_346fa8:
    // 0x346fa8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x346FA8u;
    {
        const bool branch_taken_0x346fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346FA8u;
        // 0x346fac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346fa8) {
            ctx->pc = 0x346FCCu;
            goto label_346fcc;
        }
    }
    ctx->pc = 0x346FB0u;
label_346fb0:
    // 0x346fb0: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346FB0u;
    SET_GPR_U32(ctx, 31, 0x346FB8u);
    ctx->pc = 0x346FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346FB0u;
    // 0x346fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346FB0u, 0x346FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FB8u;
label_346fb8:
    // 0x346fb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x346FB8u;
    {
        const bool branch_taken_0x346fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346FB8u;
        // 0x346fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346fb8) {
            ctx->pc = 0x346FCCu;
            goto label_346fcc;
        }
    }
    ctx->pc = 0x346FC0u;
label_346fc0:
    // 0x346fc0: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346FC0u;
    SET_GPR_U32(ctx, 31, 0x346FC8u);
    ctx->pc = 0x346FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346FC0u;
    // 0x346fc4: 0x2484b310  addiu       $a0, $a0, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346FC0u, 0x346FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346FC8u;
label_346fc8:
    // 0x346fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x346fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_346fcc:
    // 0x346fcc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x346fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x346fd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x346fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346fd4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x346fd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x346FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346FDCu;
        // 0x346fe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346FE4u;
    // 0x346fe4: 0x0  nop
    ctx->pc = 0x346fe4u;
    // NOP
}
