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

// Function: FUN_0042f4e0
// Address: 0x42f4e0 - 0x42f5c0
void FUN_0042f4e0_0x42f4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f4e0_0x42f4e0");
#endif

    switch (ctx->pc) {
        case 0x42f518u: goto label_42f518;
        case 0x42f534u: goto label_42f534;
        case 0x42f550u: goto label_42f550;
        case 0x42f56cu: goto label_42f56c;
        case 0x42f580u: goto label_42f580;
        case 0x42f588u: goto label_42f588;
        case 0x42f598u: goto label_42f598;
        case 0x42f5a0u: goto label_42f5a0;
        case 0x42f5a8u: goto label_42f5a8;
        case 0x42f5b0u: goto label_42f5b0;
        default: break;
    }

    ctx->pc = 0x42f4e0u;

    // 0x42f4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42f4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42f4e4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f4e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42f4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42f4ec: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x42f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x42f4f0: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x42f4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x42f4f4: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f4f8: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f4fc: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f500: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x42f500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42f504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f508: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x42f508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x42f50c: 0x24a5ed28  addiu       $a1, $a1, -0x12D8
    ctx->pc = 0x42f50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962472));
    // 0x42f510: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42F510u;
    SET_GPR_U32(ctx, 31, 0x42F518u);
    ctx->pc = 0x42F514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F510u;
    // 0x42f514: 0x24c6ed68  addiu       $a2, $a2, -0x1298 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42F510u, 0x42F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F518u;
label_42f518:
    // 0x42f518: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f51c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f520: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f524: 0x2484ed88  addiu       $a0, $a0, -0x1278
    ctx->pc = 0x42f524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962568));
    // 0x42f528: 0x24a5f260  addiu       $a1, $a1, -0xDA0
    ctx->pc = 0x42f528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963808));
    // 0x42f52c: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42F52Cu;
    SET_GPR_U32(ctx, 31, 0x42F534u);
    ctx->pc = 0x42F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F52Cu;
    // 0x42f530: 0x24c6f2a0  addiu       $a2, $a2, -0xD60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42F52Cu, 0x42F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F534u;
label_42f534:
    // 0x42f534: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f538: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f53c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f53cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f540: 0x2484f308  addiu       $a0, $a0, -0xCF8
    ctx->pc = 0x42f540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963976));
    // 0x42f544: 0x24a5f388  addiu       $a1, $a1, -0xC78
    ctx->pc = 0x42f544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964104));
    // 0x42f548: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42F548u;
    SET_GPR_U32(ctx, 31, 0x42F550u);
    ctx->pc = 0x42F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F548u;
    // 0x42f54c: 0x24c6f3a8  addiu       $a2, $a2, -0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42F548u, 0x42F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F550u;
label_42f550:
    // 0x42f550: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f554: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f558: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f558u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f55c: 0x2484f468  addiu       $a0, $a0, -0xB98
    ctx->pc = 0x42f55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964328));
    // 0x42f560: 0x24a5f4a8  addiu       $a1, $a1, -0xB58
    ctx->pc = 0x42f560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964392));
    // 0x42f564: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42F564u;
    SET_GPR_U32(ctx, 31, 0x42F56Cu);
    ctx->pc = 0x42F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F564u;
    // 0x42f568: 0x24c6f4b0  addiu       $a2, $a2, -0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42F564u, 0x42F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F56Cu;
label_42f56c:
    // 0x42f56c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42f570: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42f570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42f574: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42f574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42f578: 0xc105802  jal         func_416008
    ctx->pc = 0x42F578u;
    SET_GPR_U32(ctx, 31, 0x42F580u);
    ctx->pc = 0x42F57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F578u;
    // 0x42f57c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42F578u, 0x42F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F580u;
label_42f580:
    // 0x42f580: 0xc105884  jal         func_416210
    ctx->pc = 0x42F580u;
    SET_GPR_U32(ctx, 31, 0x42F588u);
    ctx->pc = 0x42F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F580u;
    // 0x42f584: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42F580u, 0x42F588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F588u;
label_42f588:
    // 0x42f588: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42f588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42f58c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42f58cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f590: 0xc105898  jal         func_416260
    ctx->pc = 0x42F590u;
    SET_GPR_U32(ctx, 31, 0x42F598u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42F590u, 0x42F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F598u;
label_42f598:
    // 0x42f598: 0xc10588c  jal         func_416230
    ctx->pc = 0x42F598u;
    SET_GPR_U32(ctx, 31, 0x42F5A0u);
    ctx->pc = 0x42F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F598u;
    // 0x42f59c: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x42F598u, 0x42F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F5A0u;
label_42f5a0:
    // 0x42f5a0: 0xc105890  jal         func_416240
    ctx->pc = 0x42F5A0u;
    SET_GPR_U32(ctx, 31, 0x42F5A8u);
    ctx->pc = 0x42F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F5A0u;
    // 0x42f5a4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x42F5A0u, 0x42F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F5A8u;
label_42f5a8:
    // 0x42f5a8: 0xc105894  jal         func_416250
    ctx->pc = 0x42F5A8u;
    SET_GPR_U32(ctx, 31, 0x42F5B0u);
    ctx->pc = 0x42F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F5A8u;
    // 0x42f5ac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x42F5A8u, 0x42F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F5B0u;
label_42f5b0:
    // 0x42f5b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42f5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x42F5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F5B8u;
        // 0x42f5bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F5C0u;
}
