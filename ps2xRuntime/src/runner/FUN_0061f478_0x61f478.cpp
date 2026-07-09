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

// Function: FUN_0061f478
// Address: 0x61f478 - 0x61f850
void FUN_0061f478_0x61f478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061f478_0x61f478");
#endif

    switch (ctx->pc) {
        case 0x61f4b0u: goto label_61f4b0;
        case 0x61f4c0u: goto label_61f4c0;
        case 0x61f4d0u: goto label_61f4d0;
        case 0x61f4e0u: goto label_61f4e0;
        case 0x61f4f0u: goto label_61f4f0;
        case 0x61f51cu: goto label_61f51c;
        case 0x61f53cu: goto label_61f53c;
        case 0x61f554u: goto label_61f554;
        case 0x61f56cu: goto label_61f56c;
        case 0x61f584u: goto label_61f584;
        case 0x61f59cu: goto label_61f59c;
        case 0x61f5b4u: goto label_61f5b4;
        case 0x61f5ccu: goto label_61f5cc;
        case 0x61f608u: goto label_61f608;
        case 0x61f620u: goto label_61f620;
        case 0x61f648u: goto label_61f648;
        case 0x61f660u: goto label_61f660;
        case 0x61f688u: goto label_61f688;
        case 0x61f6a0u: goto label_61f6a0;
        case 0x61f6b8u: goto label_61f6b8;
        case 0x61f6d8u: goto label_61f6d8;
        case 0x61f6f0u: goto label_61f6f0;
        case 0x61f708u: goto label_61f708;
        case 0x61f71cu: goto label_61f71c;
        case 0x61f72cu: goto label_61f72c;
        case 0x61f770u: goto label_61f770;
        case 0x61f788u: goto label_61f788;
        case 0x61f7a0u: goto label_61f7a0;
        case 0x61f7b8u: goto label_61f7b8;
        case 0x61f7d0u: goto label_61f7d0;
        case 0x61f7e8u: goto label_61f7e8;
        case 0x61f7fcu: goto label_61f7fc;
        case 0x61f810u: goto label_61f810;
        case 0x61f824u: goto label_61f824;
        default: break;
    }

    ctx->pc = 0x61f478u;

    // 0x61f478: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x61f478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x61f47c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x61f47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x61f480: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x61f480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x61f484: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x61f484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x61f488: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x61f488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x61f48c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x61f48cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f490: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x61f490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x61f494: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x61f494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x61f498: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x61f498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x61f49c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x61f49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x61f4a0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x61f4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x61f4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61f4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61f4a8: 0xc1dd100  jal         func_774400
    ctx->pc = 0x61F4A8u;
    SET_GPR_U32(ctx, 31, 0x61F4B0u);
    ctx->pc = 0x61F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F4A8u;
    // 0x61f4ac: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774400u, 0x61F4A8u, 0x61F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F4B0u;
label_61f4b0:
    // 0x61f4b0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x61f4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x61f4b4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x61f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x61f4b8: 0xc1dd100  jal         func_774400
    ctx->pc = 0x61F4B8u;
    SET_GPR_U32(ctx, 31, 0x61F4C0u);
    ctx->pc = 0x61F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F4B8u;
    // 0x61f4bc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774400u, 0x61F4B8u, 0x61F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F4C0u;
label_61f4c0:
    // 0x61f4c0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x61f4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x61f4c4: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x61f4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x61f4c8: 0xc1dd100  jal         func_774400
    ctx->pc = 0x61F4C8u;
    SET_GPR_U32(ctx, 31, 0x61F4D0u);
    ctx->pc = 0x61F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F4C8u;
    // 0x61f4cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774400u, 0x61F4C8u, 0x61F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F4D0u;
label_61f4d0:
    // 0x61f4d0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x61f4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x61f4d4: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x61f4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x61f4d8: 0xc1dd100  jal         func_774400
    ctx->pc = 0x61F4D8u;
    SET_GPR_U32(ctx, 31, 0x61F4E0u);
    ctx->pc = 0x61F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F4D8u;
    // 0x61f4dc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774400u, 0x61F4D8u, 0x61F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F4E0u;
label_61f4e0:
    // 0x61f4e0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x61f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x61f4e4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x61f4e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f4e8: 0xc1dd100  jal         func_774400
    ctx->pc = 0x61F4E8u;
    SET_GPR_U32(ctx, 31, 0x61F4F0u);
    ctx->pc = 0x61F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F4E8u;
    // 0x61f4ec: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774400u, 0x61F4E8u, 0x61F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F4F0u;
label_61f4f0:
    // 0x61f4f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x61f4f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f4f4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x61f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x61f4f8: 0x90520f88  lbu         $s2, 0xF88($v0)
    ctx->pc = 0x61f4f8u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3976)));
    // 0x61f4fc: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61F4FCu;
    {
        const bool branch_taken_0x61f4fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x61F500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F4FCu;
        // 0x61f500: 0x90570f84  lbu         $s7, 0xF84($v0) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f4fc) {
            ctx->pc = 0x61F524u;
            goto label_61f524;
        }
    }
    ctx->pc = 0x61F504u;
    // 0x61f504: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f508: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x61f508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x61f50c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f50cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f510: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f514: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F514u;
    SET_GPR_U32(ctx, 31, 0x61F51Cu);
    ctx->pc = 0x61F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F514u;
    // 0x61f518: 0x24840180  addiu       $a0, $a0, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F514u, 0x61F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F51Cu;
label_61f51c:
    // 0x61f51c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61F51Cu;
    {
        const bool branch_taken_0x61f51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F51Cu;
        // 0x61f520: 0x8f829cd0  lw          $v0, -0x6330($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f51c) {
            ctx->pc = 0x61F540u;
            goto label_61f540;
        }
    }
    ctx->pc = 0x61F524u;
label_61f524:
    // 0x61f524: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f528: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x61f528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x61f52c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x61f52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f530: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f534: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F534u;
    SET_GPR_U32(ctx, 31, 0x61F53Cu);
    ctx->pc = 0x61F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F534u;
    // 0x61f538: 0x24840180  addiu       $a0, $a0, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F534u, 0x61F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F53Cu;
label_61f53c:
    // 0x61f53c: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
label_61f540:
    // 0x61f540: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x61f540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f544: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x61f544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x61f548: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f54c: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F54Cu;
    SET_GPR_U32(ctx, 31, 0x61F554u);
    ctx->pc = 0x61F550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F54Cu;
    // 0x61f550: 0x24840180  addiu       $a0, $a0, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F54Cu, 0x61F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F554u;
label_61f554:
    // 0x61f554: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f558: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x61f558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x61f55c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x61f55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f560: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f564: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F564u;
    SET_GPR_U32(ctx, 31, 0x61F56Cu);
    ctx->pc = 0x61F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F564u;
    // 0x61f568: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F564u, 0x61F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F56Cu;
label_61f56c:
    // 0x61f56c: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f570: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x61f570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x61f574: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x61f574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f578: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f57c: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F57Cu;
    SET_GPR_U32(ctx, 31, 0x61F584u);
    ctx->pc = 0x61F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F57Cu;
    // 0x61f580: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F57Cu, 0x61F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F584u;
label_61f584:
    // 0x61f584: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f588: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x61f588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f58c: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x61f58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x61f590: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f594: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F594u;
    SET_GPR_U32(ctx, 31, 0x61F59Cu);
    ctx->pc = 0x61F598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F594u;
    // 0x61f598: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F594u, 0x61F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F59Cu;
label_61f59c:
    // 0x61f59c: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f5a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x61f5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61f5a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x61f5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f5a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f5ac: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F5ACu;
    SET_GPR_U32(ctx, 31, 0x61F5B4u);
    ctx->pc = 0x61F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F5ACu;
    // 0x61f5b0: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F5ACu, 0x61F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F5B4u;
label_61f5b4:
    // 0x61f5b4: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f5b8: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x61f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x61f5bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x61f5bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f5c0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f5c4: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F5C4u;
    SET_GPR_U32(ctx, 31, 0x61F5CCu);
    ctx->pc = 0x61F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F5C4u;
    // 0x61f5c8: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F5C4u, 0x61F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F5CCu;
label_61f5cc:
    // 0x61f5cc: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x61f5ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x61f5d0: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x61F5D0u;
    {
        const bool branch_taken_0x61f5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F5D0u;
        // 0x61f5d4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f5d0) {
            ctx->pc = 0x61F708u;
            goto label_61f708;
        }
    }
    ctx->pc = 0x61F5D8u;
    // 0x61f5d8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x61f5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x61f5dc: 0x244213e0  addiu       $v0, $v0, 0x13E0
    ctx->pc = 0x61f5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5088));
    // 0x61f5e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61f5e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61f5e8: 0x800008  jr          $a0
    ctx->pc = 0x61F5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61F5F0u: goto label_61f5f0;
            case 0x61F630u: goto label_61f630;
            case 0x61F670u: goto label_61f670;
            case 0x61F6C0u: goto label_61f6c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F5E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61F5F0u;
label_61f5f0:
    // 0x61f5f0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f5f4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x61f5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x61f5f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f5fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f600: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F600u;
    SET_GPR_U32(ctx, 31, 0x61F608u);
    ctx->pc = 0x61F604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F600u;
    // 0x61f604: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F600u, 0x61F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F608u;
label_61f608:
    // 0x61f608: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f60c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x61f60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x61f610: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f614: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f618: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F618u;
    SET_GPR_U32(ctx, 31, 0x61F620u);
    ctx->pc = 0x61F61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F618u;
    // 0x61f61c: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F618u, 0x61F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F620u;
label_61f620:
    // 0x61f620: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f624: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x61f624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x61f628: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x61F628u;
    {
        const bool branch_taken_0x61f628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F628u;
        // 0x61f62c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f628) {
            ctx->pc = 0x61F6ACu;
            goto label_61f6ac;
        }
    }
    ctx->pc = 0x61F630u;
label_61f630:
    // 0x61f630: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f634: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x61f634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x61f638: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f63c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f63cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f640: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F640u;
    SET_GPR_U32(ctx, 31, 0x61F648u);
    ctx->pc = 0x61F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F640u;
    // 0x61f644: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F640u, 0x61F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F648u;
label_61f648:
    // 0x61f648: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f64c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x61f64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x61f650: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x61f650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61f654: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f658: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F658u;
    SET_GPR_U32(ctx, 31, 0x61F660u);
    ctx->pc = 0x61F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F658u;
    // 0x61f65c: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F658u, 0x61F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F660u;
label_61f660:
    // 0x61f660: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f664: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x61f664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x61f668: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x61F668u;
    {
        const bool branch_taken_0x61f668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F668u;
        // 0x61f66c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f668) {
            ctx->pc = 0x61F6ACu;
            goto label_61f6ac;
        }
    }
    ctx->pc = 0x61F670u;
label_61f670:
    // 0x61f670: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f674: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x61f674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x61f678: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f67c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f680: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F680u;
    SET_GPR_U32(ctx, 31, 0x61F688u);
    ctx->pc = 0x61F684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F680u;
    // 0x61f684: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F680u, 0x61F688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F688u;
label_61f688:
    // 0x61f688: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f68c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x61f68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x61f690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f694: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f698: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F698u;
    SET_GPR_U32(ctx, 31, 0x61F6A0u);
    ctx->pc = 0x61F69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F698u;
    // 0x61f69c: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F698u, 0x61F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F6A0u;
label_61f6a0:
    // 0x61f6a0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f6a4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x61f6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x61f6a8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x61f6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_61f6ac:
    // 0x61f6ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f6b0: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F6B0u;
    SET_GPR_U32(ctx, 31, 0x61F6B8u);
    ctx->pc = 0x61F6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F6B0u;
    // 0x61f6b4: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F6B0u, 0x61F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F6B8u;
label_61f6b8:
    // 0x61f6b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61F6B8u;
    {
        const bool branch_taken_0x61f6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F6B8u;
        // 0x61f6bc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f6b8) {
            ctx->pc = 0x61F70Cu;
            goto label_61f70c;
        }
    }
    ctx->pc = 0x61F6C0u;
label_61f6c0:
    // 0x61f6c0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f6c4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x61f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x61f6c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x61f6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f6cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f6d0: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F6D0u;
    SET_GPR_U32(ctx, 31, 0x61F6D8u);
    ctx->pc = 0x61F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F6D0u;
    // 0x61f6d4: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F6D0u, 0x61F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F6D8u;
label_61f6d8:
    // 0x61f6d8: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f6dc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x61f6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x61f6e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f6e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f6e8: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F6E8u;
    SET_GPR_U32(ctx, 31, 0x61F6F0u);
    ctx->pc = 0x61F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F6E8u;
    // 0x61f6ec: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F6E8u, 0x61F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F6F0u;
label_61f6f0:
    // 0x61f6f0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f6f4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x61f6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x61f6f8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x61f6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61f6fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f700: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F700u;
    SET_GPR_U32(ctx, 31, 0x61F708u);
    ctx->pc = 0x61F704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F700u;
    // 0x61f704: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F700u, 0x61F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F708u;
label_61f708:
    // 0x61f708: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x61f708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_61f70c:
    // 0x61f70c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x61f70cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f710: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x61f710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f714: 0xc187ba6  jal         func_61EE98
    ctx->pc = 0x61F714u;
    SET_GPR_U32(ctx, 31, 0x61F71Cu);
    ctx->pc = 0x61F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F714u;
    // 0x61f718: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61EE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61EE98u, 0x61F714u, 0x61F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F71Cu;
label_61f71c:
    // 0x61f71c: 0xaf919cdc  sw          $s1, -0x6324($gp)
    ctx->pc = 0x61f71cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941916), GPR_U32(ctx, 17));
    // 0x61f720: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x61f720u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x61f724: 0xc11e718  jal         func_479C60
    ctx->pc = 0x61F724u;
    SET_GPR_U32(ctx, 31, 0x61F72Cu);
    ctx->pc = 0x61F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F724u;
    // 0x61f728: 0x92250002  lbu         $a1, 0x2($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C60u, 0x61F724u, 0x61F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F72Cu;
label_61f72c:
    // 0x61f72c: 0x8f839cd0  lw          $v1, -0x6330($gp)
    ctx->pc = 0x61f72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61f730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f734: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x61f734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x61f738: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x61f738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61f73c: 0x68830c17  ldl         $v1, 0xC17($a0)
    ctx->pc = 0x61f73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3095); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x61f740: 0x6c830c10  ldr         $v1, 0xC10($a0)
    ctx->pc = 0x61f740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3088); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x61f744: 0x68860c1f  ldl         $a2, 0xC1F($a0)
    ctx->pc = 0x61f744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x61f748: 0x6c860c18  ldr         $a2, 0xC18($a0)
    ctx->pc = 0x61f748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3096); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x61f74c: 0xb04304bf  sdl         $v1, 0x4BF($v0)
    ctx->pc = 0x61f74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61f750: 0xb44304b8  sdr         $v1, 0x4B8($v0)
    ctx->pc = 0x61f750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61f754: 0xb04604c7  sdl         $a2, 0x4C7($v0)
    ctx->pc = 0x61f754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61f758: 0xb44604c0  sdr         $a2, 0x4C0($v0)
    ctx->pc = 0x61f758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61f75c: 0x8f839cd0  lw          $v1, -0x6330($gp)
    ctx->pc = 0x61f75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f760: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61f760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61f764: 0x248604b8  addiu       $a2, $a0, 0x4B8
    ctx->pc = 0x61f764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1208));
    // 0x61f768: 0xc20569a  jal         func_815A68
    ctx->pc = 0x61F768u;
    SET_GPR_U32(ctx, 31, 0x61F770u);
    ctx->pc = 0x61F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F768u;
    // 0x61f76c: 0x24840094  addiu       $a0, $a0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x61F768u, 0x61F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F770u;
label_61f770:
    // 0x61f770: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f774: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f778: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f77c: 0x248604b8  addiu       $a2, $a0, 0x4B8
    ctx->pc = 0x61f77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1208));
    // 0x61f780: 0xc20569a  jal         func_815A68
    ctx->pc = 0x61F780u;
    SET_GPR_U32(ctx, 31, 0x61F788u);
    ctx->pc = 0x61F784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F780u;
    // 0x61f784: 0x24840094  addiu       $a0, $a0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x61F780u, 0x61F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F788u;
label_61f788:
    // 0x61f788: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f78c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61f78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f790: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f794: 0x248604b8  addiu       $a2, $a0, 0x4B8
    ctx->pc = 0x61f794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1208));
    // 0x61f798: 0xc20569a  jal         func_815A68
    ctx->pc = 0x61F798u;
    SET_GPR_U32(ctx, 31, 0x61F7A0u);
    ctx->pc = 0x61F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F798u;
    // 0x61f79c: 0x24840168  addiu       $a0, $a0, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x61F798u, 0x61F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F7A0u;
label_61f7a0:
    // 0x61f7a0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f7a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f7a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f7ac: 0x248604b8  addiu       $a2, $a0, 0x4B8
    ctx->pc = 0x61f7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1208));
    // 0x61f7b0: 0xc20569a  jal         func_815A68
    ctx->pc = 0x61F7B0u;
    SET_GPR_U32(ctx, 31, 0x61F7B8u);
    ctx->pc = 0x61F7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F7B0u;
    // 0x61f7b4: 0x24840168  addiu       $a0, $a0, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x61F7B0u, 0x61F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F7B8u;
label_61f7b8:
    // 0x61f7b8: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f7bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61f7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f7c0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f7c4: 0x248604b8  addiu       $a2, $a0, 0x4B8
    ctx->pc = 0x61f7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1208));
    // 0x61f7c8: 0xc20569a  jal         func_815A68
    ctx->pc = 0x61F7C8u;
    SET_GPR_U32(ctx, 31, 0x61F7D0u);
    ctx->pc = 0x61F7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F7C8u;
    // 0x61f7cc: 0x2484023c  addiu       $a0, $a0, 0x23C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x61F7C8u, 0x61F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F7D0u;
label_61f7d0:
    // 0x61f7d0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f7d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f7d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f7dc: 0x248604b8  addiu       $a2, $a0, 0x4B8
    ctx->pc = 0x61f7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1208));
    // 0x61f7e0: 0xc20569a  jal         func_815A68
    ctx->pc = 0x61F7E0u;
    SET_GPR_U32(ctx, 31, 0x61F7E8u);
    ctx->pc = 0x61F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F7E0u;
    // 0x61f7e4: 0x2484023c  addiu       $a0, $a0, 0x23C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x61F7E0u, 0x61F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F7E8u;
label_61f7e8:
    // 0x61f7e8: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f7ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f7f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f7f4: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x61F7F4u;
    SET_GPR_U32(ctx, 31, 0x61F7FCu);
    ctx->pc = 0x61F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F7F4u;
    // 0x61f7f8: 0x24840094  addiu       $a0, $a0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x61F7F4u, 0x61F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F7FCu;
label_61f7fc:
    // 0x61f7fc: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f800: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f804: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f808: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x61F808u;
    SET_GPR_U32(ctx, 31, 0x61F810u);
    ctx->pc = 0x61F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F808u;
    // 0x61f80c: 0x24840168  addiu       $a0, $a0, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x61F808u, 0x61F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F810u;
label_61f810:
    // 0x61f810: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f814: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f818: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f81c: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x61F81Cu;
    SET_GPR_U32(ctx, 31, 0x61F824u);
    ctx->pc = 0x61F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F81Cu;
    // 0x61f820: 0x2484023c  addiu       $a0, $a0, 0x23C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x61F81Cu, 0x61F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F824u;
label_61f824:
    // 0x61f824: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x61f824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x61f828: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x61f828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61f82c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x61f82cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61f830: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x61f830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61f834: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x61f834u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61f838: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x61f838u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61f83c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x61f83cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61f840: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x61f840u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61f844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61f844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61f848: 0x3e00008  jr          $ra
    ctx->pc = 0x61F848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F848u;
        // 0x61f84c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F850u;
}
