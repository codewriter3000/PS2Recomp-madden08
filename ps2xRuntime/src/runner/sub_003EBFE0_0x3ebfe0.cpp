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

// Function: sub_003EBFE0
// Address: 0x3ebfe0 - 0x3ec138
void sub_003EBFE0_0x3ebfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EBFE0_0x3ebfe0");
#endif

    switch (ctx->pc) {
        case 0x3ec03cu: goto label_3ec03c;
        case 0x3ec054u: goto label_3ec054;
        case 0x3ec06cu: goto label_3ec06c;
        case 0x3ec084u: goto label_3ec084;
        case 0x3ec09cu: goto label_3ec09c;
        case 0x3ec0b0u: goto label_3ec0b0;
        case 0x3ec0c4u: goto label_3ec0c4;
        case 0x3ec0d4u: goto label_3ec0d4;
        case 0x3ec0f0u: goto label_3ec0f0;
        case 0x3ec100u: goto label_3ec100;
        default: break;
    }

    ctx->pc = 0x3ebfe0u;

    // 0x3ebfe0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3ebfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3ebfe4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3ebfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3ebfe8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3ebfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3ebfec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3ebfecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebff0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3ebff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x3ebff4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3ebff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebff8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3ebff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x3ebffc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3ebffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec000: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3ec000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x3ec004: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3ec004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec008: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x3ec008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x3ec00c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec00cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec010: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3ec010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x3ec014: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3ec014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec018: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3ec018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec01c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ec01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec020: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3ec020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3ec024: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x3ec024u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec028: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3ec028u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ec02c: 0x24c61510  addiu       $a2, $a2, 0x1510
    ctx->pc = 0x3ec02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5392));
    // 0x3ec030: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3ec030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3ec034: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EC034u;
    SET_GPR_U32(ctx, 31, 0x3EC03Cu);
    ctx->pc = 0x3EC038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC034u;
    // 0x3ec038: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EC034u, 0x3EC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC03Cu;
label_3ec03c:
    // 0x3ec03c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec03cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec040: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ec040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec044: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3ec044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec048: 0x24c61518  addiu       $a2, $a2, 0x1518
    ctx->pc = 0x3ec048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5400));
    // 0x3ec04c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3EC04Cu;
    SET_GPR_U32(ctx, 31, 0x3EC054u);
    ctx->pc = 0x3EC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC04Cu;
    // 0x3ec050: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EC04Cu, 0x3EC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC054u;
label_3ec054:
    // 0x3ec054: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec058: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ec058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec05c: 0x24c61520  addiu       $a2, $a2, 0x1520
    ctx->pc = 0x3ec05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5408));
    // 0x3ec060: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ec060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec064: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EC064u;
    SET_GPR_U32(ctx, 31, 0x3EC06Cu);
    ctx->pc = 0x3EC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC064u;
    // 0x3ec068: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EC064u, 0x3EC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC06Cu;
label_3ec06c:
    // 0x3ec06c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec06cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec070: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ec070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec074: 0x24c61528  addiu       $a2, $a2, 0x1528
    ctx->pc = 0x3ec074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5416));
    // 0x3ec078: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ec078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec07c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3EC07Cu;
    SET_GPR_U32(ctx, 31, 0x3EC084u);
    ctx->pc = 0x3EC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC07Cu;
    // 0x3ec080: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EC07Cu, 0x3EC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC084u;
label_3ec084:
    // 0x3ec084: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec084u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec088: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ec088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec08c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3ec08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3ec090: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ec090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec094: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EC094u;
    SET_GPR_U32(ctx, 31, 0x3EC09Cu);
    ctx->pc = 0x3EC098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC094u;
    // 0x3ec098: 0x24c61530  addiu       $a2, $a2, 0x1530 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EC094u, 0x3EC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC09Cu;
label_3ec09c:
    // 0x3ec09c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x3ec09cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x3ec0a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ec0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec0a4: 0x2470f318  addiu       $s0, $v1, -0xCE8
    ctx->pc = 0x3ec0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963992));
    // 0x3ec0a8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3EC0A8u;
    SET_GPR_U32(ctx, 31, 0x3EC0B0u);
    ctx->pc = 0x3EC0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC0A8u;
    // 0x3ec0ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3EC0A8u, 0x3EC0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC0B0u;
label_3ec0b0:
    // 0x3ec0b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3EC0B0u;
    {
        const bool branch_taken_0x3ec0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC0B0u;
        // 0x3ec0b4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec0b0) {
            ctx->pc = 0x3EC108u;
            goto label_3ec108;
        }
    }
    ctx->pc = 0x3EC0B8u;
    // 0x3ec0b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ec0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec0bc: 0xc0faa1a  jal         func_3EA868
    ctx->pc = 0x3EC0BCu;
    SET_GPR_U32(ctx, 31, 0x3EC0C4u);
    ctx->pc = 0x3EC0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC0BCu;
    // 0x3ec0c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA868u, 0x3EC0BCu, 0x3EC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC0C4u;
label_3ec0c4:
    // 0x3ec0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ec0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec0c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ec0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec0cc: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EC0CCu;
    SET_GPR_U32(ctx, 31, 0x3EC0D4u);
    ctx->pc = 0x3EC0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC0CCu;
    // 0x3ec0d0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EC0CCu, 0x3EC0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC0D4u;
label_3ec0d4:
    // 0x3ec0d4: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EC0D4u;
    {
        const bool branch_taken_0x3ec0d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC0D4u;
        // 0x3ec0d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec0d4) {
            ctx->pc = 0x3EC0F8u;
            goto label_3ec0f8;
        }
    }
    ctx->pc = 0x3EC0DCu;
    // 0x3ec0dc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3ec0dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec0e0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3ec0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ec0e4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3ec0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ec0e8: 0xc0faa38  jal         func_3EA8E0
    ctx->pc = 0x3EC0E8u;
    SET_GPR_U32(ctx, 31, 0x3EC0F0u);
    ctx->pc = 0x3EC0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC0E8u;
    // 0x3ec0ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA8E0u, 0x3EC0E8u, 0x3EC0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC0F0u;
label_3ec0f0:
    // 0x3ec0f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3EC0F0u;
    {
        const bool branch_taken_0x3ec0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC0F0u;
        // 0x3ec0f4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec0f0) {
            ctx->pc = 0x3EC104u;
            goto label_3ec104;
        }
    }
    ctx->pc = 0x3EC0F8u;
label_3ec0f8:
    // 0x3ec0f8: 0xc0faa7e  jal         func_3EA9F8
    ctx->pc = 0x3EC0F8u;
    SET_GPR_U32(ctx, 31, 0x3EC100u);
    ctx->pc = 0x3EC0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC0F8u;
    // 0x3ec0fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA9F8u, 0x3EC0F8u, 0x3EC100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC100u;
label_3ec100:
    // 0x3ec100: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3ec100u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ec104:
    // 0x3ec104: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3ec104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3ec108:
    // 0x3ec108: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3ec108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3ec10c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3ec10cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ec110: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3ec110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ec114: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3ec114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ec118: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3ec118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ec11c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3ec11cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ec120: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3ec120u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ec124: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3ec124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ec128: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC128u;
        // 0x3ec12c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC130u;
    // 0x3ec130: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ec130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ec134: 0x0  nop
    ctx->pc = 0x3ec134u;
    // NOP
}
