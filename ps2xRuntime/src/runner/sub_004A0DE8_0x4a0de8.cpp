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

// Function: sub_004A0DE8
// Address: 0x4a0de8 - 0x4a1368
void sub_004A0DE8_0x4a0de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A0DE8_0x4a0de8");
#endif

    switch (ctx->pc) {
        case 0x4a0e30u: goto label_4a0e30;
        case 0x4a0e40u: goto label_4a0e40;
        case 0x4a0e50u: goto label_4a0e50;
        case 0x4a0e60u: goto label_4a0e60;
        case 0x4a0ea0u: goto label_4a0ea0;
        case 0x4a0f24u: goto label_4a0f24;
        case 0x4a0f28u: goto label_4a0f28;
        case 0x4a0f84u: goto label_4a0f84;
        case 0x4a0f8cu: goto label_4a0f8c;
        case 0x4a0f9cu: goto label_4a0f9c;
        case 0x4a0fd8u: goto label_4a0fd8;
        case 0x4a0fe8u: goto label_4a0fe8;
        case 0x4a1010u: goto label_4a1010;
        case 0x4a109cu: goto label_4a109c;
        case 0x4a1168u: goto label_4a1168;
        case 0x4a1178u: goto label_4a1178;
        case 0x4a1184u: goto label_4a1184;
        case 0x4a1194u: goto label_4a1194;
        case 0x4a11a0u: goto label_4a11a0;
        case 0x4a11b0u: goto label_4a11b0;
        case 0x4a11bcu: goto label_4a11bc;
        case 0x4a11ccu: goto label_4a11cc;
        case 0x4a11d8u: goto label_4a11d8;
        case 0x4a11ecu: goto label_4a11ec;
        case 0x4a11fcu: goto label_4a11fc;
        case 0x4a1208u: goto label_4a1208;
        case 0x4a1218u: goto label_4a1218;
        case 0x4a1220u: goto label_4a1220;
        case 0x4a1230u: goto label_4a1230;
        case 0x4a1274u: goto label_4a1274;
        case 0x4a1288u: goto label_4a1288;
        case 0x4a129cu: goto label_4a129c;
        case 0x4a12b0u: goto label_4a12b0;
        case 0x4a12c0u: goto label_4a12c0;
        case 0x4a12c8u: goto label_4a12c8;
        case 0x4a12d0u: goto label_4a12d0;
        case 0x4a1340u: goto label_4a1340;
        default: break;
    }

    ctx->pc = 0x4a0de8u;

label_4a0de8:
    // 0x4a0de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a0de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a0dec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a0decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a0df0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A0DF0u;
    {
        const bool branch_taken_0x4a0df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0DF0u;
        // 0x4a0df4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0df0) {
            ctx->pc = 0x4A0E28u;
            goto label_4a0e28;
        }
    }
    ctx->pc = 0x4A0DF8u;
    // 0x4a0df8: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x4a0df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4a0dfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A0DFCu;
    {
        const bool branch_taken_0x4a0dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0DFCu;
        // 0x4a0e00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0dfc) {
            ctx->pc = 0x4A0E14u;
            goto label_4a0e14;
        }
    }
    ctx->pc = 0x4A0E04u;
    // 0x4a0e04: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A0E04u;
    {
        const bool branch_taken_0x4a0e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0E04u;
        // 0x4a0e08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0e04) {
            ctx->pc = 0x4A0E58u;
            goto label_4a0e58;
        }
    }
    ctx->pc = 0x4A0E0Cu;
    // 0x4a0e0c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A0E0Cu;
    {
        const bool branch_taken_0x4a0e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0e0c) {
            ctx->pc = 0x4A0E64u;
            goto label_4a0e64;
        }
    }
    ctx->pc = 0x4A0E14u;
label_4a0e14:
    // 0x4a0e14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4a0e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a0e18: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A0E18u;
    {
        const bool branch_taken_0x4a0e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0E18u;
        // 0x4a0e1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0e18) {
            ctx->pc = 0x4A0E48u;
            goto label_4a0e48;
        }
    }
    ctx->pc = 0x4A0E20u;
    // 0x4a0e20: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A0E20u;
    {
        const bool branch_taken_0x4a0e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0e20) {
            ctx->pc = 0x4A0E64u;
            goto label_4a0e64;
        }
    }
    ctx->pc = 0x4A0E28u;
label_4a0e28:
    // 0x4a0e28: 0xc156e22  jal         func_55B888
    ctx->pc = 0x4A0E28u;
    SET_GPR_U32(ctx, 31, 0x4A0E30u);
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x4A0E28u, 0x4A0E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0E30u;
label_4a0e30:
    // 0x4a0e30: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x4a0e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4a0e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a0e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0e38: 0xc160b1a  jal         func_582C68
    ctx->pc = 0x4A0E38u;
    SET_GPR_U32(ctx, 31, 0x4A0E40u);
    ctx->pc = 0x4A0E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0E38u;
    // 0x4a0e3c: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582C68u, 0x4A0E38u, 0x4A0E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0E40u;
label_4a0e40:
    // 0x4a0e40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A0E40u;
    {
        const bool branch_taken_0x4a0e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0E40u;
        // 0x4a0e44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0e40) {
            ctx->pc = 0x4A0E64u;
            goto label_4a0e64;
        }
    }
    ctx->pc = 0x4A0E48u;
label_4a0e48:
    // 0x4a0e48: 0xc156dea  jal         func_55B7A8
    ctx->pc = 0x4A0E48u;
    SET_GPR_U32(ctx, 31, 0x4A0E50u);
    ctx->pc = 0x55B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B7A8u, 0x4A0E48u, 0x4A0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0E50u;
label_4a0e50:
    // 0x4a0e50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A0E50u;
    {
        const bool branch_taken_0x4a0e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0E50u;
        // 0x4a0e54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0e50) {
            ctx->pc = 0x4A0E64u;
            goto label_4a0e64;
        }
    }
    ctx->pc = 0x4A0E58u;
label_4a0e58:
    // 0x4a0e58: 0xc156e0a  jal         func_55B828
    ctx->pc = 0x4A0E58u;
    SET_GPR_U32(ctx, 31, 0x4A0E60u);
    ctx->pc = 0x55B828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B828u, 0x4A0E58u, 0x4A0E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0E60u;
label_4a0e60:
    // 0x4a0e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a0e64:
    // 0x4a0e64: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0E64u;
        // 0x4a0e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0E6Cu;
    // 0x4a0e6c: 0x0  nop
    ctx->pc = 0x4a0e6cu;
    // NOP
    // 0x4a0e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a0e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a0e74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a0e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a0e78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a0e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a0e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a0e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0e80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a0e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a0e84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a0e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0e88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a0e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a0e8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4a0e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a0e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a0e94: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4a0e94u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4a0e98: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A0E98u;
    SET_GPR_U32(ctx, 31, 0x4A0EA0u);
    ctx->pc = 0x4A0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0E98u;
    // 0x4a0e9c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A0E98u, 0x4A0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0EA0u;
label_4a0ea0:
    // 0x4a0ea0: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A0EA0u;
    {
        const bool branch_taken_0x4a0ea0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0EA0u;
        // 0x4a0ea4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0ea0) {
            ctx->pc = 0x4A0EB0u;
            goto label_4a0eb0;
        }
    }
    ctx->pc = 0x4A0EA8u;
    // 0x4a0ea8: 0x164200e3  bne         $s2, $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x4A0EA8u;
    {
        const bool branch_taken_0x4a0ea8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a0ea8) {
            ctx->pc = 0x4A1238u;
            goto label_4a1238;
        }
    }
    ctx->pc = 0x4A0EB0u;
label_4a0eb0:
    // 0x4a0eb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a0eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a0eb4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4a0eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4a0eb8: 0x2622821  addu        $a1, $s3, $v0
    ctx->pc = 0x4a0eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4a0ebc: 0x2ca3002b  sltiu       $v1, $a1, 0x2B
    ctx->pc = 0x4a0ebcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
    // 0x4a0ec0: 0x10600120  beqz        $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x4A0EC0u;
    {
        const bool branch_taken_0x4a0ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0EC0u;
        // 0x4a0ec4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0ec0) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A0EC8u;
    // 0x4a0ec8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4a0ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4a0ecc: 0x2442f030  addiu       $v0, $v0, -0xFD0
    ctx->pc = 0x4a0eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963248));
    // 0x4a0ed0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a0ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a0ed4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a0ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a0ed8: 0x800008  jr          $a0
    ctx->pc = 0x4A0ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A0EE0u: goto label_4a0ee0;
            case 0x4A0EF8u: goto label_4a0ef8;
            case 0x4A0F24u: goto label_4a0f24;
            case 0x4A0F30u: goto label_4a0f30;
            case 0x4A0F54u: goto label_4a0f54;
            case 0x4A0F68u: goto label_4a0f68;
            case 0x4A0F7Cu: goto label_4a0f7c;
            case 0x4A0F94u: goto label_4a0f94;
            case 0x4A0FD0u: goto label_4a0fd0;
            case 0x4A0FE0u: goto label_4a0fe0;
            case 0x4A1008u: goto label_4a1008;
            case 0x4A1018u: goto label_4a1018;
            case 0x4A102Cu: goto label_4a102c;
            case 0x4A1040u: goto label_4a1040;
            case 0x4A1054u: goto label_4a1054;
            case 0x4A1068u: goto label_4a1068;
            case 0x4A1070u: goto label_4a1070;
            case 0x4A1078u: goto label_4a1078;
            case 0x4A1080u: goto label_4a1080;
            case 0x4A1094u: goto label_4a1094;
            case 0x4A1170u: goto label_4a1170;
            case 0x4A118Cu: goto label_4a118c;
            case 0x4A11A8u: goto label_4a11a8;
            case 0x4A11C4u: goto label_4a11c4;
            case 0x4A11E0u: goto label_4a11e0;
            case 0x4A11F4u: goto label_4a11f4;
            case 0x4A1210u: goto label_4a1210;
            case 0x4A1228u: goto label_4a1228;
            case 0x4A127Cu: goto label_4a127c;
            case 0x4A12B8u: goto label_4a12b8;
            case 0x4A1344u: goto label_4a1344;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0ED8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A0EE0u;
label_4a0ee0:
    // 0x4a0ee0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a0ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a0ee4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x4a0ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x4a0ee8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a0ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a0eec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4a0eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4a0ef0: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x4A0EF0u;
    {
        const bool branch_taken_0x4a0ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0EF0u;
        // 0x4a0ef4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0ef0) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A0EF8u;
label_4a0ef8:
    // 0x4a0ef8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4a0ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a0efc: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x4a0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x4a0f00: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x4a0f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x4a0f04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4a0f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0f08: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x4a0f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x4a0f0c: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x4a0f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x4a0f10: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4a0f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4a0f14: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4a0f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4a0f18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a0f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0f1c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4A0F1Cu;
    SET_GPR_U32(ctx, 31, 0x4A0F24u);
    ctx->pc = 0x4A0F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0F1Cu;
    // 0x4a0f20: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4A0F1Cu, 0x4A0F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0F24u;
label_4a0f24:
    // 0x4a0f24: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a0f24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a0f28:
    // 0x4a0f28: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x4A0F28u;
    {
        const bool branch_taken_0x4a0f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0F28u;
        // 0x4a0f2c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0f28) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A0F30u;
label_4a0f30:
    // 0x4a0f30: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a0f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a0f34: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x4a0f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x4a0f38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a0f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a0f3c: 0x2404f7ff  addiu       $a0, $zero, -0x801
    ctx->pc = 0x4a0f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x4a0f40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4a0f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4a0f44: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a0f44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a0f48: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4a0f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4a0f4c: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x4A0F4Cu;
    {
        const bool branch_taken_0x4a0f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0F4Cu;
        // 0x4a0f50: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0f4c) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A0F54u;
label_4a0f54:
    // 0x4a0f54: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a0f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a0f58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a0f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a0f5c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x4a0f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x4a0f60: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x4A0F60u;
    {
        const bool branch_taken_0x4a0f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0F60u;
        // 0x4a0f64: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0f60) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A0F68u;
label_4a0f68:
    // 0x4a0f68: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a0f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a0f6c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a0f6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a0f70: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x4a0f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x4a0f74: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x4A0F74u;
    {
        const bool branch_taken_0x4a0f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0F74u;
        // 0x4a0f78: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0f74) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A0F7Cu;
label_4a0f7c:
    // 0x4a0f7c: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A0F7Cu;
    SET_GPR_U32(ctx, 31, 0x4A0F84u);
    ctx->pc = 0x4A0F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0F7Cu;
    // 0x4a0f80: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A0F7Cu, 0x4A0F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0F84u;
label_4a0f84:
    // 0x4a0f84: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A0F84u;
    SET_GPR_U32(ctx, 31, 0x4A0F8Cu);
    ctx->pc = 0x4A0F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0F84u;
    // 0x4a0f88: 0xa6020498  sh          $v0, 0x498($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1176), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A0F84u, 0x4A0F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0F8Cu;
label_4a0f8c:
    // 0x4a0f8c: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x4A0F8Cu;
    {
        const bool branch_taken_0x4a0f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0F8Cu;
        // 0x4a0f90: 0xa202049a  sb          $v0, 0x49A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1178), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0f8c) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A0F94u;
label_4a0f94:
    // 0x4a0f94: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A0F94u;
    SET_GPR_U32(ctx, 31, 0x4A0F9Cu);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A0F94u, 0x4A0F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0F9Cu;
label_4a0f9c:
    // 0x4a0f9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4a0f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a0fa0: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A0FA0u;
    {
        const bool branch_taken_0x4a0fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4a0fa0) {
            ctx->pc = 0x4A0FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0FA0u;
            // 0x4a0fa4: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0FBCu;
            goto label_4a0fbc;
        }
    }
    ctx->pc = 0x4A0FA8u;
    // 0x4a0fa8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a0fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a0fac: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4a0facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4a0fb0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4a0fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4a0fb4: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x4A0FB4u;
    {
        const bool branch_taken_0x4a0fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0FB4u;
        // 0x4a0fb8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0fb4) {
            ctx->pc = 0x4A0F24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f24;
        }
    }
    ctx->pc = 0x4A0FBCu;
label_4a0fbc:
    // 0x4a0fbc: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x4a0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x4a0fc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a0fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a0fc4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4a0fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4a0fc8: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x4A0FC8u;
    {
        const bool branch_taken_0x4a0fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0FC8u;
        // 0x4a0fcc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0fc8) {
            ctx->pc = 0x4A0F24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f24;
        }
    }
    ctx->pc = 0x4A0FD0u;
label_4a0fd0:
    // 0x4a0fd0: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A0FD0u;
    SET_GPR_U32(ctx, 31, 0x4A0FD8u);
    ctx->pc = 0x4A0FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0FD0u;
    // 0x4a0fd4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A0FD0u, 0x4A0FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0FD8u;
label_4a0fd8:
    // 0x4a0fd8: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x4A0FD8u;
    {
        const bool branch_taken_0x4a0fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0FD8u;
        // 0x4a0fdc: 0xa202049b  sb          $v0, 0x49B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1179), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0fd8) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A0FE0u;
label_4a0fe0:
    // 0x4a0fe0: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A0FE0u;
    SET_GPR_U32(ctx, 31, 0x4A0FE8u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A0FE0u, 0x4A0FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0FE8u;
label_4a0fe8:
    // 0x4a0fe8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4a0fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a0fec: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A0FECu;
    {
        const bool branch_taken_0x4a0fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A0FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0FECu;
        // 0x4a0ff0: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0fec) {
            ctx->pc = 0x4A1000u;
            goto label_4a1000;
        }
    }
    ctx->pc = 0x4A0FF4u;
    // 0x4a0ff4: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x4a0ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x4a0ff8: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x4A0FF8u;
    {
        const bool branch_taken_0x4a0ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0FF8u;
        // 0x4a0ffc: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0ff8) {
            ctx->pc = 0x4A1328u;
            goto label_4a1328;
        }
    }
    ctx->pc = 0x4A1000u;
label_4a1000:
    // 0x4a1000: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x4A1000u;
    {
        const bool branch_taken_0x4a1000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1000u;
        // 0x4a1004: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1000) {
            ctx->pc = 0x4A1328u;
            goto label_4a1328;
        }
    }
    ctx->pc = 0x4A1008u;
label_4a1008:
    // 0x4a1008: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A1008u;
    SET_GPR_U32(ctx, 31, 0x4A1010u);
    ctx->pc = 0x4A100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1008u;
    // 0x4a100c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A1008u, 0x4A1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1010u;
label_4a1010:
    // 0x4a1010: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x4A1010u;
    {
        const bool branch_taken_0x4a1010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1010u;
        // 0x4a1014: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1010) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A1018u;
label_4a1018:
    // 0x4a1018: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a1018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a101c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a101cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1020: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x4a1020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x4a1024: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x4A1024u;
    {
        const bool branch_taken_0x4a1024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1024u;
        // 0x4a1028: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1024) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A102Cu;
label_4a102c:
    // 0x4a102c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a102cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a1030: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a1030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1034: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x4a1034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x4a1038: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x4A1038u;
    {
        const bool branch_taken_0x4a1038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1038u;
        // 0x4a103c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1038) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A1040u;
label_4a1040:
    // 0x4a1040: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a1040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a1044: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a1044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1048: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x4a1048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x4a104c: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x4A104Cu;
    {
        const bool branch_taken_0x4a104c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A104Cu;
        // 0x4a1050: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a104c) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A1054u;
label_4a1054:
    // 0x4a1054: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a1054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a1058: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a1058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a105c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x4a105cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x4a1060: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x4A1060u;
    {
        const bool branch_taken_0x4a1060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1060u;
        // 0x4a1064: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1060) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A1068u;
label_4a1068:
    // 0x4a1068: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x4A1068u;
    {
        const bool branch_taken_0x4a1068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1068u;
        // 0x4a106c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1068) {
            ctx->pc = 0x4A126Cu;
            goto label_4a126c;
        }
    }
    ctx->pc = 0x4A1070u;
label_4a1070:
    // 0x4a1070: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x4A1070u;
    {
        const bool branch_taken_0x4a1070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1070u;
        // 0x4a1074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1070) {
            ctx->pc = 0x4A1294u;
            goto label_4a1294;
        }
    }
    ctx->pc = 0x4A1078u;
label_4a1078:
    // 0x4a1078: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x4A1078u;
    {
        const bool branch_taken_0x4a1078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1078u;
        // 0x4a107c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1078) {
            ctx->pc = 0x4A12A8u;
            goto label_4a12a8;
        }
    }
    ctx->pc = 0x4A1080u;
label_4a1080:
    // 0x4a1080: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a1080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a1084: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a1084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1088: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x4a1088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x4a108c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x4A108Cu;
    {
        const bool branch_taken_0x4a108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A108Cu;
        // 0x4a1090: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a108c) {
            ctx->pc = 0x4A1344u;
            goto label_4a1344;
        }
    }
    ctx->pc = 0x4A1094u;
label_4a1094:
    // 0x4a1094: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A1094u;
    SET_GPR_U32(ctx, 31, 0x4A109Cu);
    ctx->pc = 0x4A1098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1094u;
    // 0x4a1098: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A1094u, 0x4A109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A109Cu;
label_4a109c:
    // 0x4a109c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a109cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a10a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4a10a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a10a4: 0x1065001a  beq         $v1, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A10A4u;
    {
        const bool branch_taken_0x4a10a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x4A10A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A10A4u;
        // 0x4a10a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a10a4) {
            ctx->pc = 0x4A1110u;
            goto label_4a1110;
        }
    }
    ctx->pc = 0x4A10ACu;
    // 0x4a10ac: 0x10640026  beq         $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4A10ACu;
    {
        const bool branch_taken_0x4a10ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4A10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A10ACu;
        // 0x4a10b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a10ac) {
            ctx->pc = 0x4A1148u;
            goto label_4a1148;
        }
    }
    ctx->pc = 0x4A10B4u;
    // 0x4a10b4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A10B4u;
    {
        const bool branch_taken_0x4a10b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A10B4u;
        // 0x4a10b8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a10b4) {
            ctx->pc = 0x4A10F0u;
            goto label_4a10f0;
        }
    }
    ctx->pc = 0x4A10BCu;
    // 0x4a10bc: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x4a10bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x4a10c0: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A10C0u;
    {
        const bool branch_taken_0x4a10c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x4A10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A10C0u;
        // 0x4a10c4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a10c0) {
            ctx->pc = 0x4A10D8u;
            goto label_4a10d8;
        }
    }
    ctx->pc = 0x4A10C8u;
    // 0x4a10c8: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x4a10c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x4a10cc: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A10CCu;
    {
        const bool branch_taken_0x4a10cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a10cc) {
            ctx->pc = 0x4A10D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A10CCu;
            // 0x4a10d0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1158u;
            goto label_4a1158;
        }
    }
    ctx->pc = 0x4A10D4u;
    // 0x4a10d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4a10d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a10d8:
    // 0x4a10d8: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A10D8u;
    {
        const bool branch_taken_0x4a10d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4a10d8) {
            ctx->pc = 0x4A1158u;
            goto label_4a1158;
        }
    }
    ctx->pc = 0x4A10E0u;
    // 0x4a10e0: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x4a10e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x4a10e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a10e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a10e8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4A10E8u;
    {
        const bool branch_taken_0x4a10e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A10ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A10E8u;
        // 0x4a10ec: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a10e8) {
            ctx->pc = 0x4A1154u;
            goto label_4a1154;
        }
    }
    ctx->pc = 0x4A10F0u;
label_4a10f0:
    // 0x4a10f0: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A10F0u;
    {
        const bool branch_taken_0x4a10f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A10F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A10F0u;
        // 0x4a10f4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a10f0) {
            ctx->pc = 0x4A1134u;
            goto label_4a1134;
        }
    }
    ctx->pc = 0x4A10F8u;
    // 0x4a10f8: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x4a10f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x4a10fc: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A10FCu;
    {
        const bool branch_taken_0x4a10fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4A1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A10FCu;
        // 0x4a1100: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a10fc) {
            ctx->pc = 0x4A1118u;
            goto label_4a1118;
        }
    }
    ctx->pc = 0x4A1104u;
    // 0x4a1104: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x4a1104u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x4a1108: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A1108u;
    {
        const bool branch_taken_0x4a1108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1108u;
        // 0x4a110c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1108) {
            ctx->pc = 0x4A111Cu;
            goto label_4a111c;
        }
    }
    ctx->pc = 0x4A1110u;
label_4a1110:
    // 0x4a1110: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4A1110u;
    {
        const bool branch_taken_0x4a1110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1110u;
        // 0x4a1114: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1110) {
            ctx->pc = 0x4A1158u;
            goto label_4a1158;
        }
    }
    ctx->pc = 0x4A1118u;
label_4a1118:
    // 0x4a1118: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4a1118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4a111c:
    // 0x4a111c: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A111Cu;
    {
        const bool branch_taken_0x4a111c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4a111c) {
            ctx->pc = 0x4A1158u;
            goto label_4a1158;
        }
    }
    ctx->pc = 0x4A1124u;
    // 0x4a1124: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x4a1124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x4a1128: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a1128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a112c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A112Cu;
    {
        const bool branch_taken_0x4a112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A112Cu;
        // 0x4a1130: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a112c) {
            ctx->pc = 0x4A1154u;
            goto label_4a1154;
        }
    }
    ctx->pc = 0x4A1134u;
label_4a1134:
    // 0x4a1134: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A1134u;
    {
        const bool branch_taken_0x4a1134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a1134) {
            ctx->pc = 0x4A1158u;
            goto label_4a1158;
        }
    }
    ctx->pc = 0x4A113Cu;
    // 0x4a113c: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x4a113cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x4a1140: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A1140u;
    {
        const bool branch_taken_0x4a1140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4A1144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1140u;
        // 0x4a1144: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1140) {
            ctx->pc = 0x4A1150u;
            goto label_4a1150;
        }
    }
    ctx->pc = 0x4A1148u;
label_4a1148:
    // 0x4a1148: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A1148u;
    {
        const bool branch_taken_0x4a1148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1148u;
        // 0x4a114c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1148) {
            ctx->pc = 0x4A1158u;
            goto label_4a1158;
        }
    }
    ctx->pc = 0x4A1150u;
label_4a1150:
    // 0x4a1150: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a1150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4a1154:
    // 0x4a1154: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x4a1154u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_4a1158:
    // 0x4a1158: 0x1220ff72  beqz        $s1, . + 4 + (-0x8E << 2)
    ctx->pc = 0x4A1158u;
    {
        const bool branch_taken_0x4a1158 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1158u;
        // 0x4a115c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1158) {
            ctx->pc = 0x4A0F24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f24;
        }
    }
    ctx->pc = 0x4A1160u;
    // 0x4a1160: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4A1160u;
    SET_GPR_U32(ctx, 31, 0x4A1168u);
    ctx->pc = 0x4A1164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1160u;
    // 0x4a1164: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4A1160u, 0x4A1168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1168u;
label_4a1168:
    // 0x4a1168: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x4A1168u;
    {
        const bool branch_taken_0x4a1168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1168u;
        // 0x4a116c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1168) {
            ctx->pc = 0x4A0F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f28;
        }
    }
    ctx->pc = 0x4A1170u;
label_4a1170:
    // 0x4a1170: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A1170u;
    SET_GPR_U32(ctx, 31, 0x4A1178u);
    ctx->pc = 0x4A1174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1170u;
    // 0x4a1174: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A1170u, 0x4A1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1178u;
label_4a1178:
    // 0x4a1178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a1178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a117c: 0xc177d06  jal         func_5DF418
    ctx->pc = 0x4A117Cu;
    SET_GPR_U32(ctx, 31, 0x4A1184u);
    ctx->pc = 0x4A1180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A117Cu;
    // 0x4a1180: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF418u, 0x4A117Cu, 0x4A1184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1184u;
label_4a1184:
    // 0x4a1184: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x4A1184u;
    {
        const bool branch_taken_0x4a1184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1184u;
        // 0x4a1188: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1184) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A118Cu;
label_4a118c:
    // 0x4a118c: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A118Cu;
    SET_GPR_U32(ctx, 31, 0x4A1194u);
    ctx->pc = 0x4A1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A118Cu;
    // 0x4a1190: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A118Cu, 0x4A1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1194u;
label_4a1194:
    // 0x4a1194: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a1194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1198: 0xc1ca5aa  jal         func_7296A8
    ctx->pc = 0x4A1198u;
    SET_GPR_U32(ctx, 31, 0x4A11A0u);
    ctx->pc = 0x4A119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1198u;
    // 0x4a119c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7296A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7296A8u, 0x4A1198u, 0x4A11A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A11A0u;
label_4a11a0:
    // 0x4a11a0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x4A11A0u;
    {
        const bool branch_taken_0x4a11a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A11A0u;
        // 0x4a11a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a11a0) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A11A8u;
label_4a11a8:
    // 0x4a11a8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A11A8u;
    SET_GPR_U32(ctx, 31, 0x4A11B0u);
    ctx->pc = 0x4A11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A11A8u;
    // 0x4a11ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A11A8u, 0x4A11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A11B0u;
label_4a11b0:
    // 0x4a11b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a11b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a11b4: 0xc12080a  jal         func_482028
    ctx->pc = 0x4A11B4u;
    SET_GPR_U32(ctx, 31, 0x4A11BCu);
    ctx->pc = 0x4A11B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A11B4u;
    // 0x4a11b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482028u, 0x4A11B4u, 0x4A11BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A11BCu;
label_4a11bc:
    // 0x4a11bc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4A11BCu;
    {
        const bool branch_taken_0x4a11bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A11BCu;
        // 0x4a11c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a11bc) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A11C4u;
label_4a11c4:
    // 0x4a11c4: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A11C4u;
    SET_GPR_U32(ctx, 31, 0x4A11CCu);
    ctx->pc = 0x4A11C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A11C4u;
    // 0x4a11c8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A11C4u, 0x4A11CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A11CCu;
label_4a11cc:
    // 0x4a11cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a11ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a11d0: 0xc127d2e  jal         func_49F4B8
    ctx->pc = 0x4A11D0u;
    SET_GPR_U32(ctx, 31, 0x4A11D8u);
    ctx->pc = 0x4A11D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A11D0u;
    // 0x4a11d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F4B8u, 0x4A11D0u, 0x4A11D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A11D8u;
label_4a11d8:
    // 0x4a11d8: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4A11D8u;
    {
        const bool branch_taken_0x4a11d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A11DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A11D8u;
        // 0x4a11dc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a11d8) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A11E0u;
label_4a11e0:
    // 0x4a11e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a11e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a11e4: 0xc129a5a  jal         func_4A6968
    ctx->pc = 0x4A11E4u;
    SET_GPR_U32(ctx, 31, 0x4A11ECu);
    ctx->pc = 0x4A11E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A11E4u;
    // 0x4a11e8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6968u, 0x4A11E4u, 0x4A11ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A11ECu;
label_4a11ec:
    // 0x4a11ec: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4A11ECu;
    {
        const bool branch_taken_0x4a11ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A11ECu;
        // 0x4a11f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a11ec) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A11F4u;
label_4a11f4:
    // 0x4a11f4: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A11F4u;
    SET_GPR_U32(ctx, 31, 0x4A11FCu);
    ctx->pc = 0x4A11F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A11F4u;
    // 0x4a11f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A11F4u, 0x4A11FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A11FCu;
label_4a11fc:
    // 0x4a11fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a11fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1200: 0xc14568c  jal         func_515A30
    ctx->pc = 0x4A1200u;
    SET_GPR_U32(ctx, 31, 0x4A1208u);
    ctx->pc = 0x4A1204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1200u;
    // 0x4a1204: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515A30u, 0x4A1200u, 0x4A1208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1208u;
label_4a1208:
    // 0x4a1208: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x4A1208u;
    {
        const bool branch_taken_0x4a1208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1208u;
        // 0x4a120c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1208) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A1210u;
label_4a1210:
    // 0x4a1210: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A1210u;
    SET_GPR_U32(ctx, 31, 0x4A1218u);
    ctx->pc = 0x4A1214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1210u;
    // 0x4a1214: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A1210u, 0x4A1218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1218u;
label_4a1218:
    // 0x4a1218: 0xc12837a  jal         func_4A0DE8
    ctx->pc = 0x4A1218u;
    SET_GPR_U32(ctx, 31, 0x4A1220u);
    ctx->pc = 0x4A121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1218u;
    // 0x4a121c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0DE8u;
    goto label_4a0de8;
    ctx->pc = 0x4A1220u;
label_4a1220:
    // 0x4a1220: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x4A1220u;
    {
        const bool branch_taken_0x4a1220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1220u;
        // 0x4a1224: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1220) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A1228u;
label_4a1228:
    // 0x4a1228: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A1228u;
    SET_GPR_U32(ctx, 31, 0x4A1230u);
    ctx->pc = 0x4A122Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1228u;
    // 0x4a122c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A1228u, 0x4A1230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1230u;
label_4a1230:
    // 0x4a1230: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4A1230u;
    {
        const bool branch_taken_0x4a1230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1230u;
        // 0x4a1234: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1230) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A1238u;
label_4a1238:
    // 0x4a1238: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a1238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a123c: 0x34423ffd  ori         $v0, $v0, 0x3FFD
    ctx->pc = 0x4a123cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16381);
    // 0x4a1240: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x4a1240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4a1244: 0x2c830017  sltiu       $v1, $a0, 0x17
    ctx->pc = 0x4a1244u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x4a1248: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x4A1248u;
    {
        const bool branch_taken_0x4a1248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1248u;
        // 0x4a124c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1248) {
            ctx->pc = 0x4A1330u;
            goto label_4a1330;
        }
    }
    ctx->pc = 0x4A1250u;
    // 0x4a1250: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a1250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a1254: 0x2442f0e0  addiu       $v0, $v0, -0xF20
    ctx->pc = 0x4a1254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963424));
    // 0x4a1258: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a1258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a125c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a125cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a1260: 0x800008  jr          $a0
    ctx->pc = 0x4A1260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A1268u: goto label_4a1268;
            case 0x4A127Cu: goto label_4a127c;
            case 0x4A1290u: goto label_4a1290;
            case 0x4A12A4u: goto label_4a12a4;
            case 0x4A12B8u: goto label_4a12b8;
            case 0x4A12D8u: goto label_4a12d8;
            case 0x4A1304u: goto label_4a1304;
            case 0x4A1330u: goto label_4a1330;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1260u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A1268u;
label_4a1268:
    // 0x4a1268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a1268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a126c:
    // 0x4a126c: 0xc12b9a8  jal         func_4AE6A0
    ctx->pc = 0x4A126Cu;
    SET_GPR_U32(ctx, 31, 0x4A1274u);
    ctx->pc = 0x4A1270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A126Cu;
    // 0x4a1270: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6A0u, 0x4A126Cu, 0x4A1274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1274u;
label_4a1274:
    // 0x4a1274: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4A1274u;
    {
        const bool branch_taken_0x4a1274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1274u;
        // 0x4a1278: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1274) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A127Cu;
label_4a127c:
    // 0x4a127c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a127cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1280: 0xc12c97a  jal         func_4B25E8
    ctx->pc = 0x4A1280u;
    SET_GPR_U32(ctx, 31, 0x4A1288u);
    ctx->pc = 0x4A1284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1280u;
    // 0x4a1284: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B25E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B25E8u, 0x4A1280u, 0x4A1288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1288u;
label_4a1288:
    // 0x4a1288: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4A1288u;
    {
        const bool branch_taken_0x4a1288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1288u;
        // 0x4a128c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1288) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A1290u;
label_4a1290:
    // 0x4a1290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a1290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a1294:
    // 0x4a1294: 0xc12c826  jal         func_4B2098
    ctx->pc = 0x4A1294u;
    SET_GPR_U32(ctx, 31, 0x4A129Cu);
    ctx->pc = 0x4A1298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1294u;
    // 0x4a1298: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2098u, 0x4A1294u, 0x4A129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A129Cu;
label_4a129c:
    // 0x4a129c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4A129Cu;
    {
        const bool branch_taken_0x4a129c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A129Cu;
        // 0x4a12a0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a129c) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A12A4u;
label_4a12a4:
    // 0x4a12a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a12a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a12a8:
    // 0x4a12a8: 0xc12c862  jal         func_4B2188
    ctx->pc = 0x4A12A8u;
    SET_GPR_U32(ctx, 31, 0x4A12B0u);
    ctx->pc = 0x4A12ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A12A8u;
    // 0x4a12ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2188u, 0x4A12A8u, 0x4A12B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A12B0u;
label_4a12b0:
    // 0x4a12b0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4A12B0u;
    {
        const bool branch_taken_0x4a12b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A12B0u;
        // 0x4a12b4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a12b0) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A12B8u;
label_4a12b8:
    // 0x4a12b8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A12B8u;
    SET_GPR_U32(ctx, 31, 0x4A12C0u);
    ctx->pc = 0x4A12BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A12B8u;
    // 0x4a12bc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A12B8u, 0x4A12C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A12C0u;
label_4a12c0:
    // 0x4a12c0: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A12C0u;
    SET_GPR_U32(ctx, 31, 0x4A12C8u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A12C0u, 0x4A12C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A12C8u;
label_4a12c8:
    // 0x4a12c8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A12C8u;
    SET_GPR_U32(ctx, 31, 0x4A12D0u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A12C8u, 0x4A12D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A12D0u;
label_4a12d0:
    // 0x4a12d0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4A12D0u;
    {
        const bool branch_taken_0x4a12d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A12D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A12D0u;
        // 0x4a12d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a12d0) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A12D8u;
label_4a12d8:
    // 0x4a12d8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4a12d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a12dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a12dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a12e0: 0x1462ff11  bne         $v1, $v0, . + 4 + (-0xEF << 2)
    ctx->pc = 0x4A12E0u;
    {
        const bool branch_taken_0x4a12e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A12E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A12E0u;
        // 0x4a12e4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a12e0) {
            ctx->pc = 0x4A0F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f28;
        }
    }
    ctx->pc = 0x4A12E8u;
    // 0x4a12e8: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x4a12e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4a12ec: 0x16420016  bne         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A12ECu;
    {
        const bool branch_taken_0x4a12ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A12ECu;
        // 0x4a12f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a12ec) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A12F4u;
    // 0x4a12f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a12f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a12f8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x4a12f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x4a12fc: 0x1000ff0a  b           . + 4 + (-0xF6 << 2)
    ctx->pc = 0x4A12FCu;
    {
        const bool branch_taken_0x4a12fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A12FCu;
        // 0x4a1300: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a12fc) {
            ctx->pc = 0x4A0F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f28;
        }
    }
    ctx->pc = 0x4A1304u;
label_4a1304:
    // 0x4a1304: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4a1304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a1308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a130c: 0x1462ff06  bne         $v1, $v0, . + 4 + (-0xFA << 2)
    ctx->pc = 0x4A130Cu;
    {
        const bool branch_taken_0x4a130c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A1310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A130Cu;
        // 0x4a1310: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a130c) {
            ctx->pc = 0x4A0F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f28;
        }
    }
    ctx->pc = 0x4A1314u;
    // 0x4a1314: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x4a1314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4a1318: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A1318u;
    {
        const bool branch_taken_0x4a1318 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1318u;
        // 0x4a131c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1318) {
            ctx->pc = 0x4A1348u;
            goto label_4a1348;
        }
    }
    ctx->pc = 0x4A1320u;
    // 0x4a1320: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4a1320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a1324: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x4a1324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
label_4a1328:
    // 0x4a1328: 0x1000fefe  b           . + 4 + (-0x102 << 2)
    ctx->pc = 0x4A1328u;
    {
        const bool branch_taken_0x4a1328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1328u;
        // 0x4a132c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1328) {
            ctx->pc = 0x4A0F24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0f24;
        }
    }
    ctx->pc = 0x4A1330u;
label_4a1330:
    // 0x4a1330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a1330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1334: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4a1334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1338: 0xc1284da  jal         func_4A1368
    ctx->pc = 0x4A1338u;
    SET_GPR_U32(ctx, 31, 0x4A1340u);
    ctx->pc = 0x4A133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1338u;
    // 0x4a133c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1368u, 0x4A1338u, 0x4A1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1340u;
label_4a1340:
    // 0x4a1340: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a1340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4a1344:
    // 0x4a1344: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a1344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a1348:
    // 0x4a1348: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a1348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a134c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a134cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1350: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a1350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1354: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a1354u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a135c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A135Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A135Cu;
        // 0x4a1360: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A135Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1364u;
    // 0x4a1364: 0x0  nop
    ctx->pc = 0x4a1364u;
    // NOP
}
