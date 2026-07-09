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

// Function: sub_00831040
// Address: 0x831040 - 0x831270
void sub_00831040_0x831040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00831040_0x831040");
#endif

    switch (ctx->pc) {
        case 0x831058u: goto label_831058;
        case 0x831064u: goto label_831064;
        case 0x831070u: goto label_831070;
        case 0x83107cu: goto label_83107c;
        case 0x831088u: goto label_831088;
        case 0x831094u: goto label_831094;
        case 0x8310c0u: goto label_8310c0;
        case 0x8310ccu: goto label_8310cc;
        case 0x8310d8u: goto label_8310d8;
        case 0x8310e4u: goto label_8310e4;
        case 0x8310f0u: goto label_8310f0;
        case 0x8310fcu: goto label_8310fc;
        default: break;
    }

    ctx->pc = 0x831040u;

    // 0x831040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x831040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x831044: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x831044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x831048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x831048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83104c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83104cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831050: 0xc20c408  jal         func_831020
    ctx->pc = 0x831050u;
    SET_GPR_U32(ctx, 31, 0x831058u);
    ctx->pc = 0x831054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831050u;
    // 0x831054: 0x92040007  lbu         $a0, 0x7($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831020u, 0x831050u, 0x831058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831058u;
label_831058:
    // 0x831058: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x831058u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x83105c: 0xc20c408  jal         func_831020
    ctx->pc = 0x83105Cu;
    SET_GPR_U32(ctx, 31, 0x831064u);
    ctx->pc = 0x831060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83105Cu;
    // 0x831060: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831020u, 0x83105Cu, 0x831064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831064u;
label_831064:
    // 0x831064: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x831064u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x831068: 0xc20c408  jal         func_831020
    ctx->pc = 0x831068u;
    SET_GPR_U32(ctx, 31, 0x831070u);
    ctx->pc = 0x83106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831068u;
    // 0x83106c: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831020u, 0x831068u, 0x831070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831070u;
label_831070:
    // 0x831070: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x831070u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x831074: 0xc20c408  jal         func_831020
    ctx->pc = 0x831074u;
    SET_GPR_U32(ctx, 31, 0x83107Cu);
    ctx->pc = 0x831078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831074u;
    // 0x831078: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831020u, 0x831074u, 0x83107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83107Cu;
label_83107c:
    // 0x83107c: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x83107cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x831080: 0xc20c408  jal         func_831020
    ctx->pc = 0x831080u;
    SET_GPR_U32(ctx, 31, 0x831088u);
    ctx->pc = 0x831084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831080u;
    // 0x831084: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831020u, 0x831080u, 0x831088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831088u;
label_831088:
    // 0x831088: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x831088u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x83108c: 0xc20c408  jal         func_831020
    ctx->pc = 0x83108Cu;
    SET_GPR_U32(ctx, 31, 0x831094u);
    ctx->pc = 0x831090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83108Cu;
    // 0x831090: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831020u, 0x83108Cu, 0x831094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831094u;
label_831094:
    // 0x831094: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x831094u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x831098: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x831098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83109c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x83109cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8310a0: 0x3e00008  jr          $ra
    ctx->pc = 0x8310A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8310A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8310A0u;
        // 0x8310a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8310A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8310A8u;
    // 0x8310a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8310a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8310ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8310acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8310b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8310b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8310b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8310b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8310b8: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310B8u;
    SET_GPR_U32(ctx, 31, 0x8310C0u);
    ctx->pc = 0x8310BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310B8u;
    // 0x8310bc: 0x92040007  lbu         $a0, 0x7($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310B8u, 0x8310C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310C0u;
label_8310c0:
    // 0x8310c0: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x8310c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x8310c4: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310C4u;
    SET_GPR_U32(ctx, 31, 0x8310CCu);
    ctx->pc = 0x8310C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310C4u;
    // 0x8310c8: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310C4u, 0x8310CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310CCu;
label_8310cc:
    // 0x8310cc: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x8310ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x8310d0: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310D0u;
    SET_GPR_U32(ctx, 31, 0x8310D8u);
    ctx->pc = 0x8310D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310D0u;
    // 0x8310d4: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310D0u, 0x8310D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310D8u;
label_8310d8:
    // 0x8310d8: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x8310d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x8310dc: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310DCu;
    SET_GPR_U32(ctx, 31, 0x8310E4u);
    ctx->pc = 0x8310E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310DCu;
    // 0x8310e0: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310DCu, 0x8310E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310E4u;
label_8310e4:
    // 0x8310e4: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x8310e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x8310e8: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310E8u;
    SET_GPR_U32(ctx, 31, 0x8310F0u);
    ctx->pc = 0x8310ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310E8u;
    // 0x8310ec: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310E8u, 0x8310F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310F0u;
label_8310f0:
    // 0x8310f0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x8310f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x8310f4: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310F4u;
    SET_GPR_U32(ctx, 31, 0x8310FCu);
    ctx->pc = 0x8310F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310F4u;
    // 0x8310f8: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310F4u, 0x8310FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310FCu;
label_8310fc:
    // 0x8310fc: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x8310fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x831100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x831100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x831104: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x831104u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x831108: 0x3e00008  jr          $ra
    ctx->pc = 0x831108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831108u;
        // 0x83110c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831110u;
    // 0x831110: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x831110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831114: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x831114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x831118: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x831118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x83111c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83111cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x831120: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x831120u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x831124: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x831124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x831128: 0x24493380  addiu       $t1, $v0, 0x3380
    ctx->pc = 0x831128u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 13184));
    // 0x83112c: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x83112cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x831130: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x831130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x831134: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x831134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x831138: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x831138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x83113c: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x83113cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x831140: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x831140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x831144: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x831144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x831148: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x831148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x83114c: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x83114cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x831150: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831150u;
    {
        const bool branch_taken_0x831150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x831154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831150u;
        // 0x831154: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831150) {
            ctx->pc = 0x831160u;
            goto label_831160;
        }
    }
    ctx->pc = 0x831158u;
    // 0x831158: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x831158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x83115c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x83115cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_831160:
    // 0x831160: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x831160u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831164: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x831164u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x831168: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x831168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x83116c: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x83116cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x831170: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x831170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x831174: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x831174u;
    {
        const bool branch_taken_0x831174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x831178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831174u;
        // 0x831178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831174) {
            ctx->pc = 0x8311BCu;
            goto label_8311bc;
        }
    }
    ctx->pc = 0x83117Cu;
    // 0x83117c: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x83117cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831180: 0xa0a20005  sb          $v0, 0x5($a1)
    ctx->pc = 0x831180u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x831184: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x831184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x831188: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x831188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x83118c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x83118cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x831190: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x831190u;
    {
        const bool branch_taken_0x831190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x831194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831190u;
        // 0x831194: 0xa0a30006  sb          $v1, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831190) {
            ctx->pc = 0x8311BCu;
            goto label_8311bc;
        }
    }
    ctx->pc = 0x831198u;
    // 0x831198: 0x90a30007  lbu         $v1, 0x7($a1)
    ctx->pc = 0x831198u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x83119c: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x83119cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x8311a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8311A0u;
    {
        const bool branch_taken_0x8311a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8311A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8311A0u;
        // 0x8311a4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8311a0) {
            ctx->pc = 0x8311B0u;
            goto label_8311b0;
        }
    }
    ctx->pc = 0x8311A8u;
    // 0x8311a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8311A8u;
    {
        const bool branch_taken_0x8311a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8311ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8311A8u;
        // 0x8311ac: 0xa0a00007  sb          $zero, 0x7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8311a8) {
            ctx->pc = 0x8311B4u;
            goto label_8311b4;
        }
    }
    ctx->pc = 0x8311B0u;
label_8311b0:
    // 0x8311b0: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x8311b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
label_8311b4:
    // 0x8311b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8311b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8311b8: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x8311b8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_8311bc:
    // 0x8311bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8311BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8311C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8311BCu;
        // 0x8311c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8311BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8311C4u;
    // 0x8311c4: 0x0  nop
    ctx->pc = 0x8311c4u;
    // NOP
    // 0x8311c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x8311c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8311cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8311ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8311d0: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x8311d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x8311d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8311d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8311d8: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x8311d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x8311dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8311dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8311e0: 0x24493380  addiu       $t1, $v0, 0x3380
    ctx->pc = 0x8311e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 13184));
    // 0x8311e4: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x8311e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x8311e8: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x8311e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x8311ec: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x8311ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x8311f0: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x8311f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x8311f4: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x8311f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8311f8: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x8311f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8311fc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x8311fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x831200: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x831200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x831204: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x831204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x831208: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831208u;
    {
        const bool branch_taken_0x831208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x83120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831208u;
        // 0x83120c: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831208) {
            ctx->pc = 0x831218u;
            goto label_831218;
        }
    }
    ctx->pc = 0x831210u;
    // 0x831210: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x831210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x831214: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x831214u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_831218:
    // 0x831218: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x831218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x83121c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x83121Cu;
    {
        const bool branch_taken_0x83121c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83121c) {
            ctx->pc = 0x831264u;
            goto label_831264;
        }
    }
    ctx->pc = 0x831224u;
    // 0x831224: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x831224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831228: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x831228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83122c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x83122cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x831230: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x831230u;
    {
        const bool branch_taken_0x831230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831230u;
        // 0x831234: 0xa0a20006  sb          $v0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831230) {
            ctx->pc = 0x831254u;
            goto label_831254;
        }
    }
    ctx->pc = 0x831238u;
    // 0x831238: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x831238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x83123c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x83123Cu;
    {
        const bool branch_taken_0x83123c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83123Cu;
        // 0x831240: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83123c) {
            ctx->pc = 0x831248u;
            goto label_831248;
        }
    }
    ctx->pc = 0x831244u;
    // 0x831244: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x831244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_831248:
    // 0x831248: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x831248u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x83124c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x83124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x831250: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x831250u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_831254:
    // 0x831254: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x831254u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831258: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x831258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x83125c: 0x9043ffff  lbu         $v1, -0x1($v0)
    ctx->pc = 0x83125cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x831260: 0xa0a30005  sb          $v1, 0x5($a1)
    ctx->pc = 0x831260u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
label_831264:
    // 0x831264: 0x3e00008  jr          $ra
    ctx->pc = 0x831264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831264u;
        // 0x831268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83126Cu;
    // 0x83126c: 0x0  nop
    ctx->pc = 0x83126cu;
    // NOP
}
