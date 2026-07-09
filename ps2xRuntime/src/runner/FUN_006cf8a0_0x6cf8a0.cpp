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

// Function: FUN_006cf8a0
// Address: 0x6cf8a0 - 0x6cfb60
void FUN_006cf8a0_0x6cf8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cf8a0_0x6cf8a0");
#endif

    switch (ctx->pc) {
        case 0x6cf900u: goto label_6cf900;
        case 0x6cf91cu: goto label_6cf91c;
        case 0x6cf940u: goto label_6cf940;
        case 0x6cf974u: goto label_6cf974;
        case 0x6cf9b0u: goto label_6cf9b0;
        case 0x6cf9c8u: goto label_6cf9c8;
        case 0x6cf9d8u: goto label_6cf9d8;
        case 0x6cf9f0u: goto label_6cf9f0;
        case 0x6cfa0cu: goto label_6cfa0c;
        case 0x6cfa1cu: goto label_6cfa1c;
        case 0x6cfa38u: goto label_6cfa38;
        case 0x6cfa54u: goto label_6cfa54;
        case 0x6cfa74u: goto label_6cfa74;
        case 0x6cfaf4u: goto label_6cfaf4;
        case 0x6cfb14u: goto label_6cfb14;
        case 0x6cfb2cu: goto label_6cfb2c;
        default: break;
    }

    ctx->pc = 0x6cf8a0u;

    // 0x6cf8a0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6cf8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6cf8a4: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6cf8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6cf8a8: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x6cf8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x6cf8ac: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x6cf8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x6cf8b0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x6cf8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x6cf8b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6cf8b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf8b8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x6cf8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x6cf8bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6cf8bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf8c0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6cf8c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cf8c4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cf8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cf8c8: 0x8f87bed0  lw          $a3, -0x4130($gp)
    ctx->pc = 0x6cf8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cf8cc: 0x24a58ec0  addiu       $a1, $a1, -0x7140
    ctx->pc = 0x6cf8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938304));
    // 0x6cf8d0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x6cf8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x6cf8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cf8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf8d8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x6cf8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x6cf8dc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x6cf8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x6cf8e0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6cf8e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf8e4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x6cf8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x6cf8e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x6cf8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x6cf8ec: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x6cf8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x6cf8f0: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x6cf8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x6cf8f4: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x6cf8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x6cf8f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF8F8u;
    SET_GPR_U32(ctx, 31, 0x6CF900u);
    ctx->pc = 0x6CF8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF8F8u;
    // 0x6cf8fc: 0xa3b50080  sb          $s5, 0x80($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF8F8u, 0x6CF900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF900u;
label_6cf900:
    // 0x6cf900: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cf900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf904: 0x1620008b  bnez        $s1, . + 4 + (0x8B << 2)
    ctx->pc = 0x6CF904u;
    {
        const bool branch_taken_0x6cf904 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF904u;
        // 0x6cf908: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf904) {
            ctx->pc = 0x6CFB34u;
            goto label_6cfb34;
        }
    }
    ctx->pc = 0x6CF90Cu;
    // 0x6cf90c: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x6cf90cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6cf910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cf910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf914: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x6CF914u;
    SET_GPR_U32(ctx, 31, 0x6CF91Cu);
    ctx->pc = 0x6CF918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF914u;
    // 0x6cf918: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x6CF914u, 0x6CF91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF91Cu;
label_6cf91c:
    // 0x6cf91c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6cf91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf920: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x6cf920u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6cf924: 0x8f84bed4  lw          $a0, -0x412C($gp)
    ctx->pc = 0x6cf924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cf928: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6cf928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cf92c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6cf92cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf930: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6cf930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf934: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6cf934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf938: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x6CF938u;
    SET_GPR_U32(ctx, 31, 0x6CF940u);
    ctx->pc = 0x6CF93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF938u;
    // 0x6cf93c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x6CF938u, 0x6CF940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF940u;
label_6cf940:
    // 0x6cf940: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cf940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf944: 0x1620007b  bnez        $s1, . + 4 + (0x7B << 2)
    ctx->pc = 0x6CF944u;
    {
        const bool branch_taken_0x6cf944 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF944u;
        // 0x6cf948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf944) {
            ctx->pc = 0x6CFB34u;
            goto label_6cfb34;
        }
    }
    ctx->pc = 0x6CF94Cu;
    // 0x6cf94c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x6cf94cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6cf950: 0x54550009  bnel        $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CF950u;
    {
        const bool branch_taken_0x6cf950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x6cf950) {
            ctx->pc = 0x6CF954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CF950u;
            // 0x6cf954: 0xa3b50080  sb          $s5, 0x80($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CF978u;
            goto label_6cf978;
        }
    }
    ctx->pc = 0x6CF958u;
    // 0x6cf958: 0x8f84bed4  lw          $a0, -0x412C($gp)
    ctx->pc = 0x6cf958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cf95c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6cf95cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf960: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6cf960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cf964: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6cf964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf968: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6cf968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cf96c: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x6CF96Cu;
    SET_GPR_U32(ctx, 31, 0x6CF974u);
    ctx->pc = 0x6CF970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF96Cu;
    // 0x6cf970: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x6CF96Cu, 0x6CF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF974u;
label_6cf974:
    // 0x6cf974: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cf974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6cf978:
    // 0x6cf978: 0x1620006e  bnez        $s1, . + 4 + (0x6E << 2)
    ctx->pc = 0x6CF978u;
    {
        const bool branch_taken_0x6cf978 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF978u;
        // 0x6cf97c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf978) {
            ctx->pc = 0x6CFB34u;
            goto label_6cfb34;
        }
    }
    ctx->pc = 0x6CF980u;
    // 0x6cf980: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x6cf980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6cf984: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6cf984u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf988: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CF988u;
    {
        const bool branch_taken_0x6cf988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF988u;
        // 0x6cf98c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf988) {
            ctx->pc = 0x6CF99Cu;
            goto label_6cf99c;
        }
    }
    ctx->pc = 0x6CF990u;
    // 0x6cf990: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x6cf990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6cf994: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6CF994u;
    {
        const bool branch_taken_0x6cf994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cf994) {
            ctx->pc = 0x6CF998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CF994u;
            // 0x6cf998: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CF99Cu;
            goto label_6cf99c;
        }
    }
    ctx->pc = 0x6CF99Cu;
label_6cf99c:
    // 0x6cf99c: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cf99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cf9a0: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x6cf9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x6cf9a4: 0x8f85bed4  lw          $a1, -0x412C($gp)
    ctx->pc = 0x6cf9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cf9a8: 0xc074f02  jal         func_1D3C08
    ctx->pc = 0x6CF9A8u;
    SET_GPR_U32(ctx, 31, 0x6CF9B0u);
    ctx->pc = 0x6CF9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF9A8u;
    // 0x6cf9ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3C08u, 0x6CF9A8u, 0x6CF9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF9B0u;
label_6cf9b0:
    // 0x6cf9b0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6cf9b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6cf9b4: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cf9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cf9b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cf9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf9bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6cf9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf9c0: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x6CF9C0u;
    SET_GPR_U32(ctx, 31, 0x6CF9C8u);
    ctx->pc = 0x6CF9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF9C0u;
    // 0x6cf9c4: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x6CF9C0u, 0x6CF9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF9C8u;
label_6cf9c8:
    // 0x6cf9c8: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cf9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cf9cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6cf9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf9d0: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x6CF9D0u;
    SET_GPR_U32(ctx, 31, 0x6CF9D8u);
    ctx->pc = 0x6CF9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF9D0u;
    // 0x6cf9d4: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x6CF9D0u, 0x6CF9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF9D8u;
label_6cf9d8:
    // 0x6cf9d8: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x6cf9d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6cf9dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cf9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf9e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6cf9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf9e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6cf9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf9e8: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x6CF9E8u;
    SET_GPR_U32(ctx, 31, 0x6CF9F0u);
    ctx->pc = 0x6CF9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF9E8u;
    // 0x6cf9ec: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x6CF9E8u, 0x6CF9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF9F0u;
label_6cf9f0:
    // 0x6cf9f0: 0x16200050  bnez        $s1, . + 4 + (0x50 << 2)
    ctx->pc = 0x6CF9F0u;
    {
        const bool branch_taken_0x6cf9f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF9F0u;
        // 0x6cf9f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf9f0) {
            ctx->pc = 0x6CFB34u;
            goto label_6cfb34;
        }
    }
    ctx->pc = 0x6CF9F8u;
    // 0x6cf9f8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x6cf9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6cf9fc: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6CF9FCu;
    {
        const bool branch_taken_0x6cf9fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CFA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF9FCu;
        // 0x6cfa00: 0x2462fffe  addiu       $v0, $v1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf9fc) {
            ctx->pc = 0x6CFA7Cu;
            goto label_6cfa7c;
        }
    }
    ctx->pc = 0x6CFA04u;
    // 0x6cfa04: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x6CFA04u;
    SET_GPR_U32(ctx, 31, 0x6CFA0Cu);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x6CFA04u, 0x6CFA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFA0Cu;
label_6cfa0c:
    // 0x6cfa0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CFA0Cu;
    {
        const bool branch_taken_0x6cfa0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA0Cu;
        // 0x6cfa10: 0x8f84bed0  lw          $a0, -0x4130($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa0c) {
            ctx->pc = 0x6CFA20u;
            goto label_6cfa20;
        }
    }
    ctx->pc = 0x6CFA14u;
    // 0x6cfa14: 0xc0682d8  jal         func_1A0B60
    ctx->pc = 0x6CFA14u;
    SET_GPR_U32(ctx, 31, 0x6CFA1Cu);
    ctx->pc = 0x6CFA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFA14u;
    // 0x6cfa18: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B60u, 0x6CFA14u, 0x6CFA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFA1Cu;
label_6cfa1c:
    // 0x6cfa1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cfa1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6cfa20:
    // 0x6cfa20: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x6cfa20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6cfa24: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CFA24u;
    {
        const bool branch_taken_0x6cfa24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA24u;
        // 0x6cfa28: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa24) {
            ctx->pc = 0x6CFA5Cu;
            goto label_6cfa5c;
        }
    }
    ctx->pc = 0x6CFA2Cu;
    // 0x6cfa2c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x6cfa2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6cfa30: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x6CFA30u;
    SET_GPR_U32(ctx, 31, 0x6CFA38u);
    ctx->pc = 0x6CFA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFA30u;
    // 0x6cfa34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x6CFA30u, 0x6CFA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFA38u;
label_6cfa38:
    // 0x6cfa38: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6cfa38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6cfa3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cfa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfa40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cfa40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfa44: 0x24c68ef8  addiu       $a2, $a2, -0x7108
    ctx->pc = 0x6cfa44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938360));
    // 0x6cfa48: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6cfa48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfa4c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6CFA4Cu;
    SET_GPR_U32(ctx, 31, 0x6CFA54u);
    ctx->pc = 0x6CFA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFA4Cu;
    // 0x6cfa50: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6CFA4Cu, 0x6CFA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFA54u;
label_6cfa54:
    // 0x6cfa54: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6CFA54u;
    {
        const bool branch_taken_0x6cfa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA54u;
        // 0x6cfa58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa54) {
            ctx->pc = 0x6CFB34u;
            goto label_6cfb34;
        }
    }
    ctx->pc = 0x6CFA5Cu;
label_6cfa5c:
    // 0x6cfa5c: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6cfa5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6cfa60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cfa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfa64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cfa64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfa68: 0x24c68f78  addiu       $a2, $a2, -0x7088
    ctx->pc = 0x6cfa68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938488));
    // 0x6cfa6c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6CFA6Cu;
    SET_GPR_U32(ctx, 31, 0x6CFA74u);
    ctx->pc = 0x6CFA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFA6Cu;
    // 0x6cfa70: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6CFA6Cu, 0x6CFA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFA74u;
label_6cfa74:
    // 0x6cfa74: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6CFA74u;
    {
        const bool branch_taken_0x6cfa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA74u;
        // 0x6cfa78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa74) {
            ctx->pc = 0x6CFB34u;
            goto label_6cfb34;
        }
    }
    ctx->pc = 0x6CFA7Cu;
label_6cfa7c:
    // 0x6cfa7c: 0x2c420016  sltiu       $v0, $v0, 0x16
    ctx->pc = 0x6cfa7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x6cfa80: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6CFA80u;
    {
        const bool branch_taken_0x6cfa80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA80u;
        // 0x6cfa84: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa80) {
            ctx->pc = 0x6CFB30u;
            goto label_6cfb30;
        }
    }
    ctx->pc = 0x6CFA88u;
    // 0x6cfa88: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6CFA88u;
    {
        const bool branch_taken_0x6cfa88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA88u;
        // 0x6cfa8c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa88) {
            ctx->pc = 0x6CFACCu;
            goto label_6cfacc;
        }
    }
    ctx->pc = 0x6CFA90u;
    // 0x6cfa90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CFA90u;
    {
        const bool branch_taken_0x6cfa90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA90u;
        // 0x6cfa94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa90) {
            ctx->pc = 0x6CFAA8u;
            goto label_6cfaa8;
        }
    }
    ctx->pc = 0x6CFA98u;
    // 0x6cfa98: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6CFA98u;
    {
        const bool branch_taken_0x6cfa98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFA98u;
        // 0x6cfa9c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfa98) {
            ctx->pc = 0x6CFAFCu;
            goto label_6cfafc;
        }
    }
    ctx->pc = 0x6CFAA0u;
    // 0x6cfaa0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6CFAA0u;
    {
        const bool branch_taken_0x6cfaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFAA0u;
        // 0x6cfaa4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfaa0) {
            ctx->pc = 0x6CFB20u;
            goto label_6cfb20;
        }
    }
    ctx->pc = 0x6CFAA8u;
label_6cfaa8:
    // 0x6cfaa8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x6cfaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6cfaac: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6CFAACu;
    {
        const bool branch_taken_0x6cfaac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFAACu;
        // 0x6cfab0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfaac) {
            ctx->pc = 0x6CFAE0u;
            goto label_6cfae0;
        }
    }
    ctx->pc = 0x6CFAB4u;
    // 0x6cfab4: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6CFAB4u;
    {
        const bool branch_taken_0x6cfab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6cfab4) {
            ctx->pc = 0x6CFAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CFAB4u;
            // 0x6cfab8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CFB1Cu;
            goto label_6cfb1c;
        }
    }
    ctx->pc = 0x6CFABCu;
    // 0x6cfabc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cfabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cfac0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cfac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfac4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6CFAC4u;
    {
        const bool branch_taken_0x6cfac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFAC4u;
        // 0x6cfac8: 0x24a58f90  addiu       $a1, $a1, -0x7070 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfac4) {
            ctx->pc = 0x6CFAECu;
            goto label_6cfaec;
        }
    }
    ctx->pc = 0x6CFACCu;
label_6cfacc:
    // 0x6cfacc: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6cfaccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6cfad0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cfad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfad4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cfad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfad8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CFAD8u;
    {
        const bool branch_taken_0x6cfad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFAD8u;
        // 0x6cfadc: 0x24c68fd8  addiu       $a2, $a2, -0x7028 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfad8) {
            ctx->pc = 0x6CFB0Cu;
            goto label_6cfb0c;
        }
    }
    ctx->pc = 0x6CFAE0u;
label_6cfae0:
    // 0x6cfae0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cfae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cfae4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cfae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfae8: 0x24a59008  addiu       $a1, $a1, -0x6FF8
    ctx->pc = 0x6cfae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938632));
label_6cfaec:
    // 0x6cfaec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CFAECu;
    SET_GPR_U32(ctx, 31, 0x6CFAF4u);
    ctx->pc = 0x6CFAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFAECu;
    // 0x6cfaf0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CFAECu, 0x6CFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFAF4u;
label_6cfaf4:
    // 0x6cfaf4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6CFAF4u;
    {
        const bool branch_taken_0x6cfaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFAF4u;
        // 0x6cfaf8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfaf4) {
            ctx->pc = 0x6CFB30u;
            goto label_6cfb30;
        }
    }
    ctx->pc = 0x6CFAFCu;
label_6cfafc:
    // 0x6cfafc: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6cfafcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6cfb00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cfb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfb04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cfb04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfb08: 0x24c69068  addiu       $a2, $a2, -0x6F98
    ctx->pc = 0x6cfb08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938728));
label_6cfb0c:
    // 0x6cfb0c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6CFB0Cu;
    SET_GPR_U32(ctx, 31, 0x6CFB14u);
    ctx->pc = 0x6CFB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFB0Cu;
    // 0x6cfb10: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6CFB0Cu, 0x6CFB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFB14u;
label_6cfb14:
    // 0x6cfb14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CFB14u;
    {
        const bool branch_taken_0x6cfb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFB14u;
        // 0x6cfb18: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfb14) {
            ctx->pc = 0x6CFB30u;
            goto label_6cfb30;
        }
    }
    ctx->pc = 0x6CFB1Cu;
label_6cfb1c:
    // 0x6cfb1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cfb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6cfb20:
    // 0x6cfb20: 0x24a590a8  addiu       $a1, $a1, -0x6F58
    ctx->pc = 0x6cfb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938792));
    // 0x6cfb24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CFB24u;
    SET_GPR_U32(ctx, 31, 0x6CFB2Cu);
    ctx->pc = 0x6CFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFB24u;
    // 0x6cfb28: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CFB24u, 0x6CFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFB2Cu;
label_6cfb2c:
    // 0x6cfb2c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x6cfb2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cfb30:
    // 0x6cfb30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cfb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cfb34:
    // 0x6cfb34: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6cfb34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6cfb38: 0x2d1100a  movz        $v0, $s6, $s1
    ctx->pc = 0x6cfb38u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 22));
    // 0x6cfb3c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x6cfb3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6cfb40: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6cfb40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6cfb44: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6cfb44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6cfb48: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6cfb48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6cfb4c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x6cfb4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6cfb50: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x6cfb50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6cfb54: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6cfb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6cfb58: 0x3e00008  jr          $ra
    ctx->pc = 0x6CFB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFB58u;
        // 0x6cfb5c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CFB60u;
}
