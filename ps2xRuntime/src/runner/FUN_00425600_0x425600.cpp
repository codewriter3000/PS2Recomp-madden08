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

// Function: FUN_00425600
// Address: 0x425600 - 0x425860
void FUN_00425600_0x425600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00425600_0x425600");
#endif

    switch (ctx->pc) {
        case 0x425638u: goto label_425638;
        case 0x425664u: goto label_425664;
        case 0x42566cu: goto label_42566c;
        case 0x425670u: goto label_425670;
        case 0x425680u: goto label_425680;
        case 0x425688u: goto label_425688;
        case 0x4256b0u: goto label_4256b0;
        case 0x4256b8u: goto label_4256b8;
        case 0x4256c8u: goto label_4256c8;
        case 0x4256d4u: goto label_4256d4;
        case 0x425744u: goto label_425744;
        case 0x425758u: goto label_425758;
        case 0x425764u: goto label_425764;
        case 0x42576cu: goto label_42576c;
        case 0x42578cu: goto label_42578c;
        case 0x4257a0u: goto label_4257a0;
        case 0x4257c8u: goto label_4257c8;
        case 0x425810u: goto label_425810;
        default: break;
    }

    ctx->pc = 0x425600u;

    // 0x425600: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x425600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x425604: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x425604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x425608: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x425608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x42560c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42560cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425610: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x425610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x425614: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x425614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x425618: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x425618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x42561c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x42561cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x425620: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x425620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x425624: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x425624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x425628: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x425628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x42562c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x42562cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x425630: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x425630u;
    SET_GPR_U32(ctx, 31, 0x425638u);
    ctx->pc = 0x425634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425630u;
    // 0x425634: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x425630u, 0x425638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425638u;
label_425638:
    // 0x425638: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x425638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x42563c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x42563cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x425640: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x425640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x425644: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x425644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x425648: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x425648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x42564c: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x42564cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x425650: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x425650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x425654: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x425654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x425658: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x425658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42565c: 0xc109520  jal         func_425480
    ctx->pc = 0x42565Cu;
    SET_GPR_U32(ctx, 31, 0x425664u);
    ctx->pc = 0x425660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42565Cu;
    // 0x425660: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x425480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425480u, 0x42565Cu, 0x425664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425664u;
label_425664:
    // 0x425664: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x425664u;
    SET_GPR_U32(ctx, 31, 0x42566Cu);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x425664u, 0x42566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42566Cu;
label_42566c:
    // 0x42566c: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x42566cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_425670:
    // 0x425670: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x425670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x425674: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x425674u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x425678: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x425678u;
    SET_GPR_U32(ctx, 31, 0x425680u);
    ctx->pc = 0x42567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425678u;
    // 0x42567c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x425678u, 0x425680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425680u;
label_425680:
    // 0x425680: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425680u;
    SET_GPR_U32(ctx, 31, 0x425688u);
    ctx->pc = 0x425684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425680u;
    // 0x425684: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425680u, 0x425688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425688u;
label_425688:
    // 0x425688: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x425688u;
    {
        const bool branch_taken_0x425688 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x42568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425688u;
        // 0x42568c: 0x263e0001  addiu       $fp, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425688) {
            ctx->pc = 0x425698u;
            goto label_425698;
        }
    }
    ctx->pc = 0x425690u;
    // 0x425690: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x425690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x425694: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x425694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_425698:
    // 0x425698: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x425698u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42569c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x42569cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4256a0: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x4256a0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x4256a4: 0x2415002c  addiu       $s5, $zero, 0x2C
    ctx->pc = 0x4256a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4256a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4256a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4256ac: 0x0  nop
    ctx->pc = 0x4256acu;
    // NOP
label_4256b0:
    // 0x4256b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4256B0u;
    SET_GPR_U32(ctx, 31, 0x4256B8u);
    ctx->pc = 0x4256B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4256B0u;
    // 0x4256b4: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4256B0u, 0x4256B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4256B8u;
label_4256b8:
    // 0x4256b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4256b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4256bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4256bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4256c0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4256C0u;
    SET_GPR_U32(ctx, 31, 0x4256C8u);
    ctx->pc = 0x4256C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4256C0u;
    // 0x4256c4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4256C0u, 0x4256C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4256C8u;
label_4256c8:
    // 0x4256c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4256c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4256cc: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4256CCu;
    SET_GPR_U32(ctx, 31, 0x4256D4u);
    ctx->pc = 0x4256D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4256CCu;
    // 0x4256d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4256CCu, 0x4256D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4256D4u;
label_4256d4:
    // 0x4256d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4256d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4256d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4256d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4256dc: 0x9246156b  lbu         $a2, 0x156B($s2)
    ctx->pc = 0x4256dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x4256e0: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x4256e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x4256e4: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x4256e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x4256e8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x4256e8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x4256ec: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x4256ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x4256f0: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x4256f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x4256f4: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x4256f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4256f8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x4256f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x4256fc: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x4256fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x425700: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x425700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x425704: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x425704u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x425708: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x425708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x42570c: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x42570cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x425710: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x425710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x425714: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x425714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x425718: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x425718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42571c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x42571cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x425720: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x425720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x425724: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x425724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x425728: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x425728u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42572c: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x42572cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x425730: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x425730u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x425734: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x425734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x425738: 0x46001b46  mov.s       $f13, $f3
    ctx->pc = 0x425738u;
    ctx->f[13] = FPU_MOV_S(ctx->f[3]);
    // 0x42573c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x42573Cu;
    SET_GPR_U32(ctx, 31, 0x425744u);
    ctx->pc = 0x425740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42573Cu;
    // 0x425740: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x42573Cu, 0x425744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425744u;
label_425744:
    // 0x425744: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x425744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x425748: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x425748u;
    {
        const bool branch_taken_0x425748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x425748) {
            ctx->pc = 0x425764u;
            goto label_425764;
        }
    }
    ctx->pc = 0x425750u;
    // 0x425750: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x425750u;
    SET_GPR_U32(ctx, 31, 0x425758u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x425750u, 0x425758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425758u;
label_425758:
    // 0x425758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x425758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42575c: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x42575Cu;
    SET_GPR_U32(ctx, 31, 0x425764u);
    ctx->pc = 0x425760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42575Cu;
    // 0x425760: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x42575Cu, 0x425764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425764u;
label_425764:
    // 0x425764: 0xc14df66  jal         func_537D98
    ctx->pc = 0x425764u;
    SET_GPR_U32(ctx, 31, 0x42576Cu);
    ctx->pc = 0x425768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425764u;
    // 0x425768: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x425764u, 0x42576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42576Cu;
label_42576c:
    // 0x42576c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42576cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x425770: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x425770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x425774: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x425774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425778: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x425778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x42577c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x42577cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x425780: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x425780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x425784: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x425784u;
    SET_GPR_U32(ctx, 31, 0x42578Cu);
    ctx->pc = 0x425788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425784u;
    // 0x425788: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x425784u, 0x42578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42578Cu;
label_42578c:
    // 0x42578c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x42578cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x425790: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x425790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425794: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x425794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x425798: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x425798u;
    SET_GPR_U32(ctx, 31, 0x4257A0u);
    ctx->pc = 0x42579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425798u;
    // 0x42579c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x425798u, 0x4257A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4257A0u;
label_4257a0:
    // 0x4257a0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4257a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4257a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4257a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4257a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4257a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4257ac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4257acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4257b0: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x4257b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x4257b4: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x4257b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x4257b8: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x4257b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4257bc: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x4257bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x4257c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4257C0u;
    SET_GPR_U32(ctx, 31, 0x4257C8u);
    ctx->pc = 0x4257C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4257C0u;
    // 0x4257c4: 0x2428021  addu        $s0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4257C0u, 0x4257C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4257C8u;
label_4257c8:
    // 0x4257c8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4257c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4257cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4257ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4257d0: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x4257d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x4257d4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x4257d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x4257d8: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4257D8u;
    {
        const bool branch_taken_0x4257d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4257d8) {
            ctx->pc = 0x4257DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4257D8u;
            // 0x4257dc: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4257E4u;
            goto label_4257e4;
        }
    }
    ctx->pc = 0x4257E0u;
    // 0x4257e0: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x4257e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_4257e4:
    // 0x4257e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4257e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4257e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4257e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4257ec: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x4257ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x4257f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4257f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4257f4: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x4257f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x4257f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4257f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4257fc: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x4257fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x425800: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x425800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425804: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x425804u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x425808: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x425808u;
    SET_GPR_U32(ctx, 31, 0x425810u);
    ctx->pc = 0x42580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425808u;
    // 0x42580c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x425808u, 0x425810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425810u;
label_425810:
    // 0x425810: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x425810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x425814: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x425814u;
    {
        const bool branch_taken_0x425814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x425818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425814u;
        // 0x425818: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425814) {
            ctx->pc = 0x4256B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4256b0;
        }
    }
    ctx->pc = 0x42581Cu;
    // 0x42581c: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x42581cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425820: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x425820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x425824: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x425824u;
    {
        const bool branch_taken_0x425824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x425828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425824u;
        // 0x425828: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x425824) {
            ctx->pc = 0x425670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425670;
        }
    }
    ctx->pc = 0x42582Cu;
    // 0x42582c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x42582cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x425830: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x425830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x425834: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x425834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x425838: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x425838u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42583c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x42583cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x425840: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x425840u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x425844: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x425844u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x425848: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x425848u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42584c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x42584cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x425850: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x425850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x425854: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x425854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x425858: 0x3e00008  jr          $ra
    ctx->pc = 0x425858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425858u;
        // 0x42585c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x425858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x425860u;
}
