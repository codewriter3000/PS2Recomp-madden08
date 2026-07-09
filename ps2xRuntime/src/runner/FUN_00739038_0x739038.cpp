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

// Function: FUN_00739038
// Address: 0x739038 - 0x7391f8
void FUN_00739038_0x739038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00739038_0x739038");
#endif

    switch (ctx->pc) {
        case 0x739050u: goto label_739050;
        case 0x739058u: goto label_739058;
        case 0x739060u: goto label_739060;
        case 0x739068u: goto label_739068;
        case 0x73907cu: goto label_73907c;
        case 0x739084u: goto label_739084;
        case 0x73908cu: goto label_73908c;
        case 0x73909cu: goto label_73909c;
        case 0x7390a4u: goto label_7390a4;
        case 0x7390acu: goto label_7390ac;
        case 0x7390b4u: goto label_7390b4;
        case 0x7390d0u: goto label_7390d0;
        case 0x7390d8u: goto label_7390d8;
        case 0x7390e8u: goto label_7390e8;
        case 0x7390f0u: goto label_7390f0;
        default: break;
    }

    ctx->pc = 0x739038u;

    // 0x739038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x739038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x73903c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x73903cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x739040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x739040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x739044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x739044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x739048: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x739048u;
    SET_GPR_U32(ctx, 31, 0x739050u);
    ctx->pc = 0x73904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739048u;
    // 0x73904c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x739048u, 0x739050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739050u;
label_739050:
    // 0x739050: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x739050u;
    SET_GPR_U32(ctx, 31, 0x739058u);
    ctx->pc = 0x739054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739050u;
    // 0x739054: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x739050u, 0x739058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739058u;
label_739058:
    // 0x739058: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x739058u;
    SET_GPR_U32(ctx, 31, 0x739060u);
    ctx->pc = 0x73905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739058u;
    // 0x73905c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x739058u, 0x739060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739060u;
label_739060:
    // 0x739060: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x739060u;
    SET_GPR_U32(ctx, 31, 0x739068u);
    ctx->pc = 0x739064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739060u;
    // 0x739064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x739060u, 0x739068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739068u;
label_739068:
    // 0x739068: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x739068u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x73906c: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x73906Cu;
    {
        const bool branch_taken_0x73906c = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x73906c) {
            ctx->pc = 0x739094u;
            goto label_739094;
        }
    }
    ctx->pc = 0x739074u;
    // 0x739074: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x739074u;
    SET_GPR_U32(ctx, 31, 0x73907Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x739074u, 0x73907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73907Cu;
label_73907c:
    // 0x73907c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x73907Cu;
    SET_GPR_U32(ctx, 31, 0x739084u);
    ctx->pc = 0x739080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73907Cu;
    // 0x739080: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x73907Cu, 0x739084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739084u;
label_739084:
    // 0x739084: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x739084u;
    SET_GPR_U32(ctx, 31, 0x73908Cu);
    ctx->pc = 0x739088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739084u;
    // 0x739088: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x739084u, 0x73908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73908Cu;
label_73908c:
    // 0x73908c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x73908Cu;
    {
        const bool branch_taken_0x73908c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73908c) {
            ctx->pc = 0x7390ACu;
            goto label_7390ac;
        }
    }
    ctx->pc = 0x739094u;
label_739094:
    // 0x739094: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x739094u;
    SET_GPR_U32(ctx, 31, 0x73909Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x739094u, 0x73909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73909Cu;
label_73909c:
    // 0x73909c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x73909Cu;
    SET_GPR_U32(ctx, 31, 0x7390A4u);
    ctx->pc = 0x7390A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73909Cu;
    // 0x7390a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x73909Cu, 0x7390A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7390A4u;
label_7390a4:
    // 0x7390a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x7390A4u;
    SET_GPR_U32(ctx, 31, 0x7390ACu);
    ctx->pc = 0x7390A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7390A4u;
    // 0x7390a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7390A4u, 0x7390ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7390ACu;
label_7390ac:
    // 0x7390ac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x7390ACu;
    SET_GPR_U32(ctx, 31, 0x7390B4u);
    ctx->pc = 0x7390B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7390ACu;
    // 0x7390b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x7390ACu, 0x7390B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7390B4u;
label_7390b4:
    // 0x7390b4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x7390b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7390b8: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x7390b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x7390bc: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x7390bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x7390c0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7390C0u;
    {
        const bool branch_taken_0x7390c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7390C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7390C0u;
        // 0x7390c4: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7390c0) {
            ctx->pc = 0x739100u;
            goto label_739100;
        }
    }
    ctx->pc = 0x7390C8u;
    // 0x7390c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7390C8u;
    SET_GPR_U32(ctx, 31, 0x7390D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7390C8u, 0x7390D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7390D0u;
label_7390d0:
    // 0x7390d0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x7390D0u;
    SET_GPR_U32(ctx, 31, 0x7390D8u);
    ctx->pc = 0x7390D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7390D0u;
    // 0x7390d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x7390D0u, 0x7390D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7390D8u;
label_7390d8:
    // 0x7390d8: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x7390D8u;
    {
        const bool branch_taken_0x7390d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7390DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7390D8u;
        // 0x7390dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7390d8) {
            ctx->pc = 0x7391E4u;
            goto label_7391e4;
        }
    }
    ctx->pc = 0x7390E0u;
    // 0x7390e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x7390E0u;
    SET_GPR_U32(ctx, 31, 0x7390E8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7390E0u, 0x7390E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7390E8u;
label_7390e8:
    // 0x7390e8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x7390E8u;
    SET_GPR_U32(ctx, 31, 0x7390F0u);
    ctx->pc = 0x7390ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7390E8u;
    // 0x7390ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x7390E8u, 0x7390F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7390F0u;
label_7390f0:
    // 0x7390f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7390F0u;
    {
        const bool branch_taken_0x7390f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7390F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7390F0u;
        // 0x7390f4: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7390f0) {
            ctx->pc = 0x739100u;
            goto label_739100;
        }
    }
    ctx->pc = 0x7390F8u;
    // 0x7390f8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x7390F8u;
    {
        const bool branch_taken_0x7390f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7390FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7390F8u;
        // 0x7390fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7390f8) {
            ctx->pc = 0x7391E4u;
            goto label_7391e4;
        }
    }
    ctx->pc = 0x739100u;
label_739100:
    // 0x739100: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x739100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x739104: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x739104u;
    {
        const bool branch_taken_0x739104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739104u;
        // 0x739108: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739104) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73910Cu;
    // 0x73910c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73910cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x739110: 0x24429f70  addiu       $v0, $v0, -0x6090
    ctx->pc = 0x739110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942576));
    // 0x739114: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x739114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x739118: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x739118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73911c: 0x800008  jr          $a0
    ctx->pc = 0x73911Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x739124u: goto label_739124;
            case 0x73912Cu: goto label_73912c;
            case 0x739134u: goto label_739134;
            case 0x73913Cu: goto label_73913c;
            case 0x739144u: goto label_739144;
            case 0x73914Cu: goto label_73914c;
            case 0x739154u: goto label_739154;
            case 0x73915Cu: goto label_73915c;
            case 0x739164u: goto label_739164;
            case 0x73916Cu: goto label_73916c;
            case 0x739174u: goto label_739174;
            case 0x73917Cu: goto label_73917c;
            case 0x739184u: goto label_739184;
            case 0x73918Cu: goto label_73918c;
            case 0x739194u: goto label_739194;
            case 0x73919Cu: goto label_73919c;
            case 0x7391A4u: goto label_7391a4;
            case 0x7391ACu: goto label_7391ac;
            case 0x7391B4u: goto label_7391b4;
            case 0x7391BCu: goto label_7391bc;
            case 0x7391C4u: goto label_7391c4;
            case 0x7391CCu: goto label_7391cc;
            case 0x7391D4u: goto label_7391d4;
            case 0x7391DCu: goto label_7391dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73911Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x739124u;
label_739124:
    // 0x739124: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x739124u;
    {
        const bool branch_taken_0x739124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739124u;
        // 0x739128: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739124) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73912Cu;
label_73912c:
    // 0x73912c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x73912Cu;
    {
        const bool branch_taken_0x73912c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73912Cu;
        // 0x739130: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73912c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x739134u;
label_739134:
    // 0x739134: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x739134u;
    {
        const bool branch_taken_0x739134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739134u;
        // 0x739138: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739134) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73913Cu;
label_73913c:
    // 0x73913c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x73913Cu;
    {
        const bool branch_taken_0x73913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73913Cu;
        // 0x739140: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73913c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x739144u;
label_739144:
    // 0x739144: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x739144u;
    {
        const bool branch_taken_0x739144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739144u;
        // 0x739148: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739144) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73914Cu;
label_73914c:
    // 0x73914c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x73914Cu;
    {
        const bool branch_taken_0x73914c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73914Cu;
        // 0x739150: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73914c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x739154u;
label_739154:
    // 0x739154: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x739154u;
    {
        const bool branch_taken_0x739154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739154u;
        // 0x739158: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739154) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73915Cu;
label_73915c:
    // 0x73915c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x73915Cu;
    {
        const bool branch_taken_0x73915c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73915Cu;
        // 0x739160: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73915c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x739164u;
label_739164:
    // 0x739164: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x739164u;
    {
        const bool branch_taken_0x739164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739164u;
        // 0x739168: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739164) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73916Cu;
label_73916c:
    // 0x73916c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x73916Cu;
    {
        const bool branch_taken_0x73916c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73916Cu;
        // 0x739170: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73916c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x739174u;
label_739174:
    // 0x739174: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x739174u;
    {
        const bool branch_taken_0x739174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739174u;
        // 0x739178: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739174) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73917Cu;
label_73917c:
    // 0x73917c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x73917Cu;
    {
        const bool branch_taken_0x73917c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73917Cu;
        // 0x739180: 0x24110800  addiu       $s1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73917c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x739184u;
label_739184:
    // 0x739184: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x739184u;
    {
        const bool branch_taken_0x739184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739184u;
        // 0x739188: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739184) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73918Cu;
label_73918c:
    // 0x73918c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x73918Cu;
    {
        const bool branch_taken_0x73918c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73918Cu;
        // 0x739190: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73918c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x739194u;
label_739194:
    // 0x739194: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x739194u;
    {
        const bool branch_taken_0x739194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739194u;
        // 0x739198: 0x24114000  addiu       $s1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739194) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x73919Cu;
label_73919c:
    // 0x73919c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x73919Cu;
    {
        const bool branch_taken_0x73919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73919Cu;
        // 0x7391a0: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73919c) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391A4u;
label_7391a4:
    // 0x7391a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7391A4u;
    {
        const bool branch_taken_0x7391a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391A4u;
        // 0x7391a8: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7391a4) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391ACu;
label_7391ac:
    // 0x7391ac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7391ACu;
    {
        const bool branch_taken_0x7391ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391ACu;
        // 0x7391b0: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7391ac) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391B4u;
label_7391b4:
    // 0x7391b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7391B4u;
    {
        const bool branch_taken_0x7391b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391B4u;
        // 0x7391b8: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7391b4) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391BCu;
label_7391bc:
    // 0x7391bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7391BCu;
    {
        const bool branch_taken_0x7391bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391BCu;
        // 0x7391c0: 0x3c110008  lui         $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7391bc) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391C4u;
label_7391c4:
    // 0x7391c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7391C4u;
    {
        const bool branch_taken_0x7391c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391C4u;
        // 0x7391c8: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7391c4) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391CCu;
label_7391cc:
    // 0x7391cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7391CCu;
    {
        const bool branch_taken_0x7391cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391CCu;
        // 0x7391d0: 0x3c110020  lui         $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7391cc) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391D4u;
label_7391d4:
    // 0x7391d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7391D4u;
    {
        const bool branch_taken_0x7391d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7391D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391D4u;
        // 0x7391d8: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7391d4) {
            ctx->pc = 0x7391E0u;
            goto label_7391e0;
        }
    }
    ctx->pc = 0x7391DCu;
label_7391dc:
    // 0x7391dc: 0x3c110080  lui         $s1, 0x80
    ctx->pc = 0x7391dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
label_7391e0:
    // 0x7391e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7391e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7391e4:
    // 0x7391e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7391e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7391e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7391e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7391ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7391ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7391f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7391F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7391F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7391F0u;
        // 0x7391f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7391F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7391F8u;
}
